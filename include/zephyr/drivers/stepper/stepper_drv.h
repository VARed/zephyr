/*
 * SPDX-FileCopyrightText: Copyright (c) 2025 Jilay Sandeep Pandya
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file drivers/stepper/stepper_drv.h
 * @ingroup stepper_drv_interface
 * @brief Main header file for stepper_drv driver API.
 */

#ifndef ZEPHYR_INCLUDE_DRIVERS_STEPPER_DRV_H_
#define ZEPHYR_INCLUDE_DRIVERS_STEPPER_DRV_H_

#include <zephyr/device.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Interface for stepper-drv drivers
 * @defgroup stepper_drv_interface Stepper-Drv
 * @since 4.0
 * @version 0.8.0
 * @ingroup io_interfaces
 * @{
 */

/**
 * @brief Stepper Driver micro-step resolution options
 */
enum stepper_drv_micro_step_resolution {
	/** Full step resolution */
	STEPPER_DRV_MICRO_STEP_1 = 1,
	/** 2 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_2 = 2,
	/** 4 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_4 = 4,
	/** 8 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_8 = 8,
	/** 16 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_16 = 16,
	/** 32 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_32 = 32,
	/** 64 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_64 = 64,
	/** 128 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_128 = 128,
	/** 256 micro-steps per full step */
	STEPPER_DRV_MICRO_STEP_256 = 256,
};

/**
 * @brief Macro to calculate the index of the microstep resolution
 * @param res Microstep resolution
 */
#define MICRO_STEP_RES_INDEX(res) LOG2(res)

#define VALID_MICRO_STEP_RES(res)                                                                  \
	((res) == STEPPER_DRV_MICRO_STEP_1 || (res) == STEPPER_DRV_MICRO_STEP_2 ||                 \
	 (res) == STEPPER_DRV_MICRO_STEP_4 || (res) == STEPPER_DRV_MICRO_STEP_8 ||                 \
	 (res) == STEPPER_DRV_MICRO_STEP_16 || (res) == STEPPER_DRV_MICRO_STEP_32 ||               \
	 (res) == STEPPER_DRV_MICRO_STEP_64 || (res) == STEPPER_DRV_MICRO_STEP_128 ||              \
	 (res) == STEPPER_DRV_MICRO_STEP_256)

enum stepper_drv_event {
	/** Stepper driver stall detected */
	STEPPER_DRV_EVENT_STALL_DETECTED = 0,
	/** Stepper driver fault detected */
	STEPPER_DRV_EVENT_FAULT_DETECTED = 1,
};

/**
 * @cond INTERNAL_HIDDEN
 *
 * Stepper Drv driver API definition and system call entry points.
 *
 */

/**
 * @brief Enable the stepper driver
 *
 * @see stepper_drv_enable() for details.
 */
typedef int (*stepper_drv_enable_t)(const struct device *dev);

/**
 * @brief Disable the stepper driver
 *
 * @see stepper_drv_disable() for details.
 */
typedef int (*stepper_drv_disable_t)(const struct device *dev);

/**
 * @brief Set the stepper micro-step resolution
 *
 * @see stepper_drv_set_micro_step_res() for details.
 */
typedef int (*stepper_drv_set_micro_step_res_t)(
	const struct device *dev, const enum stepper_drv_micro_step_resolution resolution);

/**
 * @brief Get the stepper micro-step resolution
 *
 * @see stepper_drv_get_micro_step_res() for details.
 */
typedef int (*stepper_drv_get_micro_step_res_t)(const struct device *dev,
						enum stepper_drv_micro_step_resolution *resolution);

/**
 * @brief Callback function for stepper driver events
 */
typedef void (*stepper_drv_event_cb_t)(const struct device *dev, const enum stepper_drv_event event,
				       void *user_data);

/**
 * @brief Set the callback function to be called when a stepper_drv_event occurs
 *
 * @see stepper_drv_set_event_callback() for details.
 */
typedef int (*stepper_drv_set_event_callback_t)(const struct device *dev,
						stepper_drv_event_cb_t callback, void *user_data);

/**
 * @brief Stepper DRV Driver API
 */
__subsystem struct stepper_drv_driver_api {
	stepper_drv_enable_t enable;
	stepper_drv_disable_t disable;
	stepper_drv_set_micro_step_res_t set_micro_step_res;
	stepper_drv_get_micro_step_res_t get_micro_step_res;
	stepper_drv_set_event_callback_t set_event_cb;
};

/**
 * @endcond
 */

/**
 * @brief Enable stepper driver
 *
 * @details Enabling the driver shall switch on the power stage and energize the coils.
 *
 * @param dev pointer to the device structure for the driver instance.
 *
 * @retval -EIO Error during Enabling
 * @retval 0 Success
 */
static inline int z_impl_stepper_drv_enable(const struct device *dev)
{
	__ASSERT_NO_MSG(dev != NULL);

	return DEVICE_API_GET(stepper_drv, dev)->enable(dev);
}

/**
 * @brief Disable stepper driver
 *
 * @details Disabling the driver shall switch off the power stage and de-energize the coils.
 *
 * @param dev pointer to the device structure for the driver instance.
 *
 * @retval  -ENOTSUP Disabling of driver is not supported.
 * @retval -EIO Error during Disabling
 * @retval 0 Success
 */
static inline int z_impl_stepper_drv_disable(const struct device *dev)
{
	__ASSERT_NO_MSG(dev != NULL);

	return DEVICE_API_GET(stepper_drv, dev)->disable(dev);
}

/**
 * @brief Set the micro-step resolution in stepper driver
 *
 * @param dev pointer to the device structure for the driver instance.
 * @param res micro-step resolution
 *
 * @retval -EIO General input / output error
 * @retval -EINVAL If the requested resolution is invalid
 * @retval -ENOTSUP If the requested resolution is not supported
 * @retval 0 Success
 */
static inline int z_impl_stepper_drv_set_micro_step_res(const struct device *dev,
							enum stepper_drv_micro_step_resolution res)
{
	__ASSERT_NO_MSG(dev != NULL);

	if (!VALID_MICRO_STEP_RES(res)) {
		return -EINVAL;
	}

	return DEVICE_API_GET(stepper_drv, dev)->set_micro_step_res(dev, res);
}

/**
 * @brief Get the micro-step resolution in stepper driver
 *
 * @param dev pointer to the device structure for the driver instance.
 * @param res micro-step resolution
 *
 * @retval -EIO General input / output error
 * @retval 0 Success
 */
static inline int z_impl_stepper_drv_get_micro_step_res(const struct device *dev,
							enum stepper_drv_micro_step_resolution *res)
{
	__ASSERT_NO_MSG(dev != NULL);
	__ASSERT_NO_MSG(res != NULL);

	return DEVICE_API_GET(stepper_drv, dev)->get_micro_step_res(dev, res);
}

/**
 * @brief Set the callback function to be called when a stepper_drv_event occurs
 *
 * @param dev pointer to the device structure for the driver instance.
 * @param callback Callback function to be called when a stepper_drv_event occurs
 * passing NULL will disable the callback
 * @param user_data User data to be passed to the callback function
 *
 * @retval -ENOSYS If not implemented by device driver
 * @retval 0 Success
 */
static inline int z_impl_stepper_drv_set_event_cb(const struct device *dev,
						  stepper_drv_event_cb_t cb, void *user_data)
{
	__ASSERT_NO_MSG(dev != NULL);

	if (DEVICE_API_GET(stepper_drv, dev)->set_event_cb == NULL) {
		return -ENOSYS;
	}

	return DEVICE_API_GET(stepper_drv, dev)->set_event_cb(dev, cb, user_data);
}

/**
 * @}
 */

#ifdef __cplusplus
}
#endif

#endif /* ZEPHYR_INCLUDE_DRIVERS_STEPPER_DRV_H_ */
