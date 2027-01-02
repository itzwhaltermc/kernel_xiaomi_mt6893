/*
 * Copyright (C) 2018 MediaTek Inc.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 */

#include <linux/module.h>
#include "mtk_gpu_power_sspm_ipi.h"

/*
 * Mali r56p0 no longer provides the legacy vinstr hwcnt interface that the
 * original SWPM integration depended on. Keep the exported entry points so
 * the platform code links, but leave the power model disabled.
 */
void MTKGPUPower_model_sspm_enable(void) {}
void MTKGPUPower_model_start(unsigned int interval_ns) {}
EXPORT_SYMBOL(MTKGPUPower_model_start);
void MTKGPUPower_model_start_swpm(unsigned int interval_ns) {}
EXPORT_SYMBOL(MTKGPUPower_model_start_swpm);
void MTKGPUPower_model_stop(void) {}
EXPORT_SYMBOL(MTKGPUPower_model_stop);
void MTKGPUPower_model_suspend(void) {}
EXPORT_SYMBOL(MTKGPUPower_model_suspend);
void MTKGPUPower_model_resume(void) {}
EXPORT_SYMBOL(MTKGPUPower_model_resume);
int MTKGPUPower_model_init(void) { return 0; }
