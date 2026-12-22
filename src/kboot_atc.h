/* SPDX-License-Identifier: MIT */

#ifndef __ATC_H__
#define __ATC_H__

#include "types.h"

int kboot_setup_atc(void *dt);
/* NULL forbids the probe. 0: complete/no handoff, 1: left disabled, -1: invalid tree. */
int kboot_handoff_atc0(void *dt, int capacity, bool (*quiescent)(void));
bool kboot_j614s_hdmi_ready(void);

#endif
