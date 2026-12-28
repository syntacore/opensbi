/*
 * Copyright (C) 2024, Syntacore Ltd.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *     1. Redistributions of source code must retain the above copyright notice,
 *        this list of conditions and the following disclaimer.
 *     2. Redistributions in binary form must reproduce the above copyright
 *        notice, this list of conditions and the following disclaimer in the
 *        documentation and/or other materials provided with the distribution.
 *     3. Neither the name of the copyright holder nor the names of its
 *        contributors may be used to endorse or promote products derived from
 *        this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#ifndef __TIMER_SCR_H__
#define __TIMER_SCR_H__

#define SCR_MTIMER_CONTROL_OFFSET	0x00
#define SCR_MTIMER_CONTROL_SIZE		0x04
#define SCR_MTIMER_DIVIDER_OFFSET	0x04
#define SCR_MTIMER_DIVIDER_SIZE		0x04
#define SCR_MTIMER_TIME_OFFSET		0x08
#define SCR_MTIMER_TIME_SIZE		0x08
#define SCR_MTIMER_TIMECMP_OFFSET	0x10
#define SCR_MTIMER_TIMECMP_SIZE		0x08

#define SCR_MTIMER_ENABLE		(1 << 0)
#define SCR_CLKSRC_INTERNAL 		(0 << 1)
#define SCR_CLKSRC_EXTERNAL 		(1 << 1)

struct scr_mtimer_data {
	unsigned long reg_base;
	unsigned long reg_size;

	/* Public details */
	unsigned long source_freq;
	unsigned long mtime_freq;
	unsigned long mtime_addr;
	unsigned long mtime_size;
	unsigned long mtimecmp_addr;
	unsigned long mtimecmp_size;
	unsigned long mtimectrl_addr;
	unsigned long mtimectrl_size;
	unsigned long mtimediv_addr;
	unsigned long mtimediv_size;
	unsigned long divider;
	bool is_aclint;
};

int scr_check_mtimer(void);
void scr_mtimer_set_clocksource(int clock_source);
int scr_mtimer_get_clocksource(void);
int scr_cold_timer_init(unsigned long clock_freq);
void scr_mtimer_print_info(void);

#endif /* __TIMER_SCR_H__ */
