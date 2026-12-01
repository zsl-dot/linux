/* SPDX-License-Identifier: GPL-2.0 */
#undef TRACE_SYSTEM
#define TRACE_SYSTEM vendor_hooks

#if !defined(_TRACE_HOOKS_BINDER_H) || defined(TRACE_HEADER_MULTI_READ)
#define _TRACE_HOOKS_BINDER_H

#include <trace/hooks/vendor_hooks.h>

struct binder_proc;
struct binder_thread;
struct binder_transaction;

DECLARE_HOOK(android_vh_binder_transaction_received,
	TP_PROTO(struct binder_transaction *t, struct binder_thread *thread),
	TP_ARGS(t, thread));

DECLARE_HOOK(android_vh_binder_wait_for_work,
	TP_PROTO(bool do_proc_work, struct binder_thread *thread,
		 struct binder_proc *proc),
	TP_ARGS(do_proc_work, thread, proc));

DECLARE_HOOK(android_vh_binder_restore_priority,
	TP_PROTO(struct task_struct *task, struct binder_proc *proc,
		 unsigned int desired_prio),
	TP_ARGS(task, proc, desired_prio));

DECLARE_HOOK(android_vh_binder_proc_transaction_end,
	TP_PROTO(struct binder_transaction *t, struct binder_proc *proc,
		 struct binder_thread *thread, int code),
	TP_ARGS(t, proc, thread, code));

DECLARE_HOOK(android_vh_binder_proc_transaction_finish,
	TP_PROTO(struct binder_transaction *t, struct binder_proc *proc),
	TP_ARGS(t, proc));

DECLARE_HOOK(android_vh_sync_txn_recvd,
	TP_PROTO(void *txn_data),
	TP_ARGS(txn_data));

#endif /* _TRACE_HOOKS_BINDER_H */

/* This part must be outside protection */
#include <trace/define_trace.h>
