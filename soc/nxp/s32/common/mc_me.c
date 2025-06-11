/*
 * Copyright 2024-2025 NXP
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <zephyr/kernel.h>
#if defined(CONFIG_REBOOT)
#include <zephyr/sys/reboot.h>
#endif /* CONFIG_REBOOT */

#include "mc_me.h"

#if defined(CONFIG_REBOOT)
/** MC_ME power mode */
enum mc_me_power_mode {
	/** Destructive Reset Mode */
	MC_ME_DEST_RESET_MODE,
	/** Functional Reset Mode */
	MC_ME_FUNC_RESET_MODE,
};

static inline void mc_me_trigger_mode_update(void)
{
	REG_WRITE(MC_ME_MODE_UPD, MC_ME_MODE_UPD_MODE_UPD(1U));
	mc_me_write_ctl_key();
}

static int mc_me_set_mode(enum mc_me_power_mode mode)
{
	int err = 0;

	switch (mode) {
	case MC_ME_DEST_RESET_MODE:
		REG_WRITE(MC_ME_MODE_CONF, MC_ME_MODE_CONF_DEST_RST(1U));
		mc_me_trigger_mode_update();
		break;
	case MC_ME_FUNC_RESET_MODE:
		REG_WRITE(MC_ME_MODE_CONF, MC_ME_MODE_CONF_FUNC_RST(1U));
		mc_me_trigger_mode_update();
		break;
	default:
		err = -ENOTSUP;
		break;
	}

	return err;
}

/*
 * Overrides default weak implementation of system reboot.
 *
 * SYS_REBOOT_COLD (Destructive Reset):
 * - Leads most parts of the chip, except a few modules, to reset. SRAM content
 *   is lost after this reset event.
 * - Flash is always reset, so an updated value of the option bits is reloaded
 *   in volatile registers outside of the Flash array.
 * - Trimming is lost.
 * - STCU is reset and configured BISTs are executed.
 *
 * SYS_REBOOT_WARM (Functional Reset):
 * - Leads all the communication peripherals and cores to reset. The communication
 *   protocols' sanity is not guaranteed and they are assumed to be reinitialized
 *   after reset. The SRAM content, and the functionality of certain modules, is
 *   preserved across functional reset.
 * - The volatile registers are not reset; in case of a reset event, the
 *   trimming is maintained.
 * - No BISTs are executed after functional reset.
 */
void sys_arch_reboot(int type)
{
	switch (type) {
	case SYS_REBOOT_COLD:
		mc_me_set_mode(MC_ME_DEST_RESET_MODE);
		break;
	case SYS_REBOOT_WARM:
		mc_me_set_mode(MC_ME_FUNC_RESET_MODE);
		break;
	default:
		/* Do nothing */
		break;
	}
}
#endif /* CONFIG_REBOOT */
