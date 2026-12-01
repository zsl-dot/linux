/* SPDX-License-Identifier: GPL-2.0 */
#undef TRACE_SYSTEM
#define TRACE_SYSTEM vendor_hooks

#if !defined(_TRACE_HOOKS_SCHED_H) || defined(TRACE_HEADER_MULTI_READ)
#define _TRACE_HOOKS_SCHED_H

#include <trace/hooks/vendor_hooks.h>
#include <linux/sched.h>

/* task lifecycle */
DECLARE_HOOK(android_vh_dup_task_struct,
	TP_PROTO(struct task_struct *tsk),
	TP_ARGS(tsk));

DECLARE_HOOK(android_vh_free_task,
	TP_PROTO(struct task_struct *tsk),
	TP_ARGS(tsk));

/* sched core */
DECLARE_HOOK(android_vh_scheduler_tick,
	TP_PROTO(struct task_struct *tsk),
	TP_ARGS(tsk));

DECLARE_HOOK(android_vh_build_sched_domains,
	TP_PROTO(const struct cpumask *span,
		 struct sched_domain_attr *attr),
	TP_ARGS(span, attr));

#endif /* _TRACE_HOOKS_SCHED_H */

/* This part must be outside protection */
#include <trace/define_trace.h>
