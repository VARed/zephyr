/*
 * Copyright (c) 2025 Muhammad Waleed Badar
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef ZEPHYR_INCLUDE_DT_BINDINGS_PINCTRL_BCM2711_PINCTRL_H_
#define ZEPHYR_INCLUDE_DT_BINDINGS_PINCTRL_BCM2711_PINCTRL_H_

/* BCM2711 number of GPIO (GPIOs 0–57) */
#define BCM2711_NUM_GPIO	58

/* BCM2711 Pin Functions */
#define BCM2711_FSEL_GPIO_IN	0
#define BCM2711_FSEL_GPIO_OUT	1
#define BCM2711_FSEL_ALT0		4
#define BCM2711_FSEL_ALT1		5
#define BCM2711_FSEL_ALT2		6
#define BCM2711_FSEL_ALT3		7
#define BCM2711_FSEL_ALT4		3
#define BCM2711_FSEL_ALT5		2

/* BCM2711 Pull Configuration */
#define BCM2711_PULL_NONE	0
#define BCM2711_PULL_DOWN	1
#define BCM2711_PULL_UP		2

/* BCM2711 pinmux configuration macro */
#define BCM2711_PINMUX(pin, func) \
	(((pin) & 0xFF) | (((func) & 0x7) << 8))

/* Extract pin number from BCM2711 pinmux value */
#define BCM2711_GET_PIN(pinmux) \
	((pinmux) & 0xFF)

/* Extract function from BCM2711 pinmux value */
#define BCM2711_GET_FUNC(pinmux) \
	(((pinmux) >> 8) & 0x7)

#endif /* ZEPHYR_INCLUDE_DT_BINDINGS_PINCTRL_BCM2711_PINCTRL_H_ */
