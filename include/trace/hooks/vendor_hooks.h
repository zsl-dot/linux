/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Android-style vendor hooks on mainline Linux.
 *
 * This is a self-contained re-implementation of the ACK (Android Common
 * Kernel) DECLARE_HOOK mechanism, trimmed to only the hooks the UAS
 * (trans_sched) module consumes.  The mechanism is a thin wrapper over
 * standard tracepoints: each hook is a tracepoint that is never exposed
 * through tracefs/perf — a pure in-kernel callback pipe with zero
 * overhead when no listener is registered (jump label disabled).
 *
 * Migration notes (differences from ACK):
 *   - Only 25 hooks are declared (the UAS consumers), not the full tree.
 *   - Hook sites are re-embedded by hand into mainline 7.x functions;
 *     ACK commit positions do not apply here.
 *   - The restricted-taint registration check from ACK is dropped: any
 *     GPL module may register.
 */
#ifndef _TRACE_HOOKS_VENDOR_H
#define _TRACE_HOOKS_VENDOR_H

#include <linux/tracepoint.h>

/*
 * DECLARE_RESTRICTED_HOOK in ACK wraps DECLARE_HOOK with a taint check.
 * We keep the simple form for everything.
 */
#define DECLARE_HOOK(name, proto, args)				\
	DECLARE_TRACE(name, PARAMS(proto), PARAMS(args))

#endif /* _TRACE_HOOKS_VENDOR_H */
