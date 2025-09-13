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

SYMBOL_CRC(skw_get_bus_dev, 0xd101a1c1, "_gpl");
SYMBOL_CRC(skw_boot_loader, 0x464175a2, "_gpl");
SYMBOL_CRC(skw_reset_bus_dev, 0xfb4b44ba, "_gpl");

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xc1cd6c16, "__pm_relax" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0x52b9d5be, "mutex_lock" },
	{ 0xd4a0c0f0, "sdio_claim_host" },
	{ 0x2d10e572, "sdio_writesb" },
	{ 0x440ee9e6, "sdio_release_host" },
	{ 0x781f8de3, "mutex_unlock" },
	{ 0x92997ed8, "_printk" },
	{ 0x1d0502c9, "sdio_readb" },
	{ 0x4077ccc0, "sdio_writeb" },
	{ 0xc2c193d2, "__stack_chk_fail" },
	{ 0x25836fd0, "sdio_readsb" },
	{ 0xf9a482f9, "msleep" },
	{ 0x8be4c3a2, "gpio_to_desc" },
	{ 0x47ea976e, "gpiod_get_raw_value" },
	{ 0x15ba50a6, "jiffies" },
	{ 0x2ab109f, "mmc_set_data_timeout" },
	{ 0x445131f1, "mmc_wait_for_req" },
	{ 0x41f0c523, "sdio_writel" },
	{ 0xa527ef20, "sdio_readl" },
	{ 0x5429b408, "sdio_memcpy_toio" },
	{ 0x609359eb, "sdio_memcpy_fromio" },
	{ 0xe3a90c32, "gpiod_to_irq" },
	{ 0x92d5838e, "request_threaded_irq" },
	{ 0xc1514a3b, "free_irq" },
	{ 0xce2840e7, "irq_set_irq_wake" },
	{ 0x12084dd4, "__pm_stay_awake" },
	{ 0x52d7b0d3, "sdio_f0_readb" },
	{ 0x608741b5, "__init_swait_queue_head" },
	{ 0xdc5e7e6d, "wakeup_source_register" },
	{ 0xbd9b22c8, "kthread_create_on_node" },
	{ 0x7c2eaec5, "sched_set_fifo_low" },
	{ 0x17de3d5, "nr_cpu_ids" },
	{ 0x16624d6e, "__cpu_online_mask" },
	{ 0x8810754a, "_find_first_bit" },
	{ 0x5b25f9df, "kthread_bind" },
	{ 0x3ba39d89, "set_user_nice" },
	{ 0xf81d4d93, "wake_up_process" },
	{ 0x767d68c6, "kthread_stop" },
	{ 0x776208b4, "wakeup_source_unregister" },
	{ 0xc387fede, "sdio_unregister_driver" },
	{ 0x4a3ad70e, "wait_for_completion_timeout" },
	{ 0xd9a5ea54, "__init_waitqueue_head" },
	{ 0x247efa08, "sdio_register_driver" },
	{ 0x5072eea2, "sdio_release_irq" },
	{ 0xfe487975, "init_wait_entry" },
	{ 0x8c26d495, "prepare_to_wait_event" },
	{ 0x8ddd8aad, "schedule_timeout" },
	{ 0x92540fbf, "finish_wait" },
	{ 0x8aa4ce58, "gpiod_set_raw_value" },
	{ 0x5a921311, "strncmp" },
	{ 0xb1ca007f, "mmc_sw_reset" },
	{ 0xd6691c5f, "sdio_enable_func" },
	{ 0xfe8eb083, "sdio_set_block_size" },
	{ 0x6dd7e53c, "sdio_claim_irq" },
	{ 0xa9deefc1, "kmalloc_caches" },
	{ 0x1fc776ee, "kmalloc_trace" },
	{ 0x3f714330, "__mutex_init" },
	{ 0x22b531b3, "delayed_work_timer_fn" },
	{ 0xd7425285, "init_timer_key" },
	{ 0x37a0cba, "kfree" },
	{ 0xe3389d48, "cancel_delayed_work_sync" },
	{ 0x66b4cc41, "kmemdup" },
	{ 0x1348649e, "alt_cb_patch_nops" },
	{ 0xa6257a2f, "complete" },
	{ 0xcebedfe1, "param_ops_int" },
	{ 0x3c3ff9fd, "sprintf" },
	{ 0xa8d3486e, "blocking_notifier_chain_register" },
	{ 0xf8471132, "blocking_notifier_chain_unregister" },
	{ 0xf1ba518b, "blocking_notifier_call_chain" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x33c8e066, "queue_delayed_work_on" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x4b0a3f52, "gic_nonsecure_priorities" },
	{ 0x2de125c0, "page_frag_alloc_align" },
	{ 0xb788fb30, "gic_pmr_sync" },
	{ 0x2e3bcce2, "wait_for_completion_interruptible" },
	{ 0x88e1d0f0, "page_frag_free" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0xf02aa937, "wait_for_completion_interruptible_timeout" },
	{ 0x4829a47e, "memcpy" },
	{ 0xdcb764ad, "memset" },
	{ 0xcc734114, "platform_device_alloc" },
	{ 0xafc445e0, "platform_device_add_data" },
	{ 0x3438c3b6, "platform_device_add" },
	{ 0x1db6496e, "_dev_err" },
	{ 0x638152b3, "platform_device_put" },
	{ 0x96543a71, "platform_device_unregister" },
	{ 0x9ed12e20, "kmalloc_large" },
	{ 0x98cf60b3, "strlen" },
	{ 0x9166fada, "strncpy" },
	{ 0x1e6d26a8, "strstr" },
	{ 0xe2964344, "__wake_up" },
	{ 0x497278b4, "debugfs_create_file" },
	{ 0x522c2dba, "debugfs_create_dir" },
	{ 0x15821f5a, "debugfs_remove" },
	{ 0x79e4c52b, "cpu_hwcaps" },
	{ 0x333d6cca, "single_open" },
	{ 0xc00e52eb, "seq_printf" },
	{ 0xe9651610, "seq_puts" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x12a4e128, "__arch_copy_from_user" },
	{ 0xb8fefde4, "seq_read" },
	{ 0x55c75417, "single_release" },
	{ 0xbf9bc437, "module_layout" },
};

MODULE_INFO(depends, "");

