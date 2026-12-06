// SPDX-License-Identifier: GPL-2.0-or-later
/*
 *   USB uevent debug Driver for Exynos
 *
 *   Copyright (c) 2024 by Eomji Oh <eomji.oh@samsung.com>
 *
 */
#include <linux/kernel.h>
#include <linux/module.h>

int exynos_usb_debug_init(void)
{
	pr_info("%s\n", __func__);

	return 0;
}
EXPORT_SYMBOL_GPL(exynos_usb_debug_init);

void exynos_usb_debug_exit(void)
{
	pr_info("%s\n", __func__);
}
EXPORT_SYMBOL_GPL(exynos_usb_debug_exit);

MODULE_AUTHOR("Eomji Oh <eomji.oh@samsung.com>");
MODULE_LICENSE("GPL v2");
MODULE_DESCRIPTION("Exynos USB debug driver");
