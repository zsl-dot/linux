/* SPDX-License-Identifier: GPL-2.0 */
#undef TRACE_SYSTEM
#define TRACE_SYSTEM vendor_hooks

#if !defined(_TRACE_HOOKS_LOCK_H) || defined(TRACE_HEADER_MULTI_READ)
#define _TRACE_HOOKS_LOCK_H

#include <trace/hooks/vendor_hooks.h>
#include <linux/mutex.h>
#include <linux/rwsem.h>
#include <linux/rtmutex.h>
#include <linux/sched.h>

/* mutex / rtmutex */
DECLARE_HOOK(android_vh_alter_mutex_list_add,
	TP_PROTO(struct mutex *lock, struct task_struct *task,
		 bool *already_on_list),
	TP_ARGS(lock, task, already_on_list));

DECLARE_HOOK(android_vh_mutex_wait_start,
	TP_PROTO(struct mutex *lock, unsigned long ip),
	TP_ARGS(lock, ip));

DECLARE_HOOK(android_vh_mutex_can_spin_on_owner,
	TP_PROTO(struct mutex *lock, struct task_struct *owner,
		 int *ret),
	TP_ARGS(lock, owner, ret));

DECLARE_HOOK(android_vh_record_mutex_lock_starttime,
	TP_PROTO(struct task_struct *tsk, unsigned long ip),
	TP_ARGS(tsk, ip));

DECLARE_HOOK(android_vh_record_rtmutex_lock_starttime,
	TP_PROTO(struct task_struct *tsk, unsigned long ip),
	TP_ARGS(tsk, ip));

DECLARE_HOOK(android_vh_rtmutex_wait_start,
	TP_PROTO(struct rt_mutex_base *lock, unsigned long ip),
	TP_ARGS(lock, ip));

/* rwsem */
DECLARE_HOOK(android_vh_alter_rwsem_list_add,
	TP_PROTO(struct rwsem_waiter *waiter, struct task_struct *task,
		 bool *already_on_list),
	TP_ARGS(waiter, task, already_on_list));

DECLARE_HOOK(android_vh_rwsem_read_wait_start,
	TP_PROTO(struct rw_semaphore *sem, unsigned long ip),
	TP_ARGS(sem, ip));

DECLARE_HOOK(android_vh_rwsem_write_wait_start,
	TP_PROTO(struct rw_semaphore *sem, unsigned long ip),
	TP_ARGS(sem, ip));

DECLARE_HOOK(android_vh_rwsem_can_spin_on_owner,
	TP_PROTO(struct rw_semaphore *sem, struct task_struct *owner,
		 int *ret),
	TP_ARGS(sem, owner, ret));

DECLARE_HOOK(android_vh_rwsem_wake,
	TP_PROTO(struct rw_semaphore *sem),
	TP_ARGS(sem));

DECLARE_HOOK(android_vh_rwsem_up_read_end,
	TP_PROTO(struct rw_semaphore *sem, unsigned long ip),
	TP_ARGS(sem, ip));

DECLARE_HOOK(android_vh_rwsem_up_write_end,
	TP_PROTO(struct rw_semaphore *sem, unsigned long ip),
	TP_ARGS(sem, ip));

/* futex */
DECLARE_HOOK(android_vh_alter_futex_plist_add,
	TP_PROTO(struct plist_head *list, struct plist_node *node,
		 int *prio),
	TP_ARGS(list, node, prio));

#endif /* _TRACE_HOOKS_LOCK_H */

/* This part must be outside protection */
#include <trace/define_trace.h>
