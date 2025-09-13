#include <linux/module.h>
#define INCLUDE_VERMAGIC
#include <linux/build-salt.h>
#include <linux/elfnote-lto.h>
#include <linux/export-internal.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

BUILD_SALT;
BUILD_LTO_INFO;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

SYMBOL_CRC(skw_start_wifi_service, 0x87d3bb25, "_gpl");
SYMBOL_CRC(skw_stop_wifi_service, 0x5aac649e, "_gpl");
SYMBOL_CRC(skw_start_bt_service, 0x341631b5, "_gpl");
SYMBOL_CRC(skw_stop_bt_service, 0x9003db73, "_gpl");

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x92997ed8, "_printk" },
	{ 0xcc734114, "platform_device_alloc" },
	{ 0xafc445e0, "platform_device_add_data" },
	{ 0x3438c3b6, "platform_device_add" },
	{ 0x1db6496e, "_dev_err" },
	{ 0x638152b3, "platform_device_put" },
	{ 0xc2c193d2, "__stack_chk_fail" },
	{ 0xa6cb5516, "request_firmware" },
	{ 0xc6d09aa9, "release_firmware" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x4829a47e, "memcpy" },
	{ 0x37a0cba, "kfree" },
	{ 0x52b9d5be, "mutex_lock" },
	{ 0x464175a2, "skw_boot_loader" },
	{ 0x781f8de3, "mutex_unlock" },
	{ 0xb7b8f93d, "__platform_driver_register" },
	{ 0xd6365695, "platform_driver_unregister" },
	{ 0xd1923357, "devm_kmalloc" },
	{ 0x3f714330, "__mutex_init" },
	{ 0x1225c00d, "of_property_read_variable_u32_array" },
	{ 0x3f30f27c, "of_get_named_gpio_flags" },
	{ 0xa91a484b, "devm_gpio_request_one" },
	{ 0xfe990052, "gpio_free" },
	{ 0x8be4c3a2, "gpio_to_desc" },
	{ 0x8aa4ce58, "gpiod_set_raw_value" },
	{ 0x47ea976e, "gpiod_get_raw_value" },
	{ 0xd101a1c1, "skw_get_bus_dev" },
	{ 0xf9a482f9, "msleep" },
	{ 0x5a921311, "strncmp" },
	{ 0x96543a71, "platform_device_unregister" },
	{ 0x29a76927, "devm_kfree" },
	{ 0xfb4b44ba, "skw_reset_bus_dev" },
	{ 0xcebedfe1, "param_ops_int" },
	{ 0xc522146, "__class_create" },
	{ 0xa9deefc1, "kmalloc_caches" },
	{ 0x1fc776ee, "kmalloc_trace" },
	{ 0xb21ef85f, "__register_chrdev" },
	{ 0x2b65d74b, "device_create" },
	{ 0xfe487975, "init_wait_entry" },
	{ 0x8c26d495, "prepare_to_wait_event" },
	{ 0x8ddd8aad, "schedule_timeout" },
	{ 0x92540fbf, "finish_wait" },
	{ 0xabea733e, "device_destroy" },
	{ 0x6bc3fbc0, "__unregister_chrdev" },
	{ 0xf2d1955b, "class_destroy" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x1348649e, "alt_cb_patch_nops" },
	{ 0x4b0a3f52, "gic_nonsecure_priorities" },
	{ 0xb788fb30, "gic_pmr_sync" },
	{ 0x6cbbfc54, "__arch_copy_to_user" },
	{ 0x79e4c52b, "cpu_hwcaps" },
	{ 0x12a4e128, "__arch_copy_from_user" },
	{ 0xdcb764ad, "memset" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0xe2964344, "__wake_up" },
	{ 0x7682ba4e, "__copy_overflow" },
	{ 0x23f57c6b, "platform_bus_type" },
	{ 0x27955af4, "queue_work_on" },
	{ 0x98cf60b3, "strlen" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0x707dd732, "filp_open" },
	{ 0xcad1aedc, "kernel_read" },
	{ 0x780f5150, "kernel_write" },
	{ 0x38509a68, "filp_close" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0x49cd25ed, "alloc_workqueue" },
	{ 0x8c03d20c, "destroy_workqueue" },
	{ 0x22a50322, "param_ops_charp" },
	{ 0xbf9bc437, "module_layout" },
};

MODULE_INFO(depends, "skw_sdio");

