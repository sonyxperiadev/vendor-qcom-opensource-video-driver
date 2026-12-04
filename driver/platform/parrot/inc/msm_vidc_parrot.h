/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (c) 2020-2021, The Linux Foundation. All rights reserved.
 * Copyright (c) 2021-2024 Qualcomm Innovation Center, Inc. All rights reserved.
 */

#ifndef _MSM_VIDC_PARROT_H_
#define _MSM_VIDC_PARROT_H_

#include "msm_vidc_core.h"

#if defined(CONFIG_MSM_VIDC_PARROT)
int msm_vidc_init_platform_parrot(struct msm_vidc_core *core);
#else
static inline int msm_vidc_init_platform_parrot(struct msm_vidc_core *core)
{
	return -EINVAL;
}
#endif

#endif // _MSM_VIDC_PARROT_H_
