#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 getTimerSeconds(s32);                 /* extern */
s32 startQueuedSound(void *);                      /* extern */

/* Advances the sound request queue: starts the head entry on first use, and drops it once its duration has elapsed. */ void func_80302A04(void *soundMgr) {

    if ((s32)(*(s32 *)((s8 *)soundMgr + 0x2928)) != (s32)((*(s32 **)((s8 *)soundMgr + 0x2924)))) {
        if ((*(u8 *)((s8 *)((*(s32 **)((s8 *)soundMgr + 0x2924))) + 0x14)) == 0) {
            { void *__fence_temp_v0; do { do { __fence_temp_v0 = ((*(s32 **)((s8 *)soundMgr + 0x2924))); } while (0); } while (0); (*(u8 *)((s8 *)__fence_temp_v0 + 0x14)) = 1U; }
            do { do { do { (*(f32 *)((s8 *)(*(s32 **)((s8 *)soundMgr + 0x2924)) + 0x18)) = (f32) getTimerSeconds(0); startQueuedSound(soundMgr); } while (0); } while (0); } while (0);
        }
        if ((f64) (*(f32 *)((s8 *)(*(s32 **)((s8 *)soundMgr + 0x2924)) + 0xC)) < (getTimerSeconds(0) - (f64) (*(f32 *)((s8 *)((*(s32 **)((s8 *)soundMgr + 0x2924))) + 0x18)))) {
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)soundMgr + 0x2924)) + 0x14)) = 0;
            do { do { do { (*(s32 **)((s8 *)soundMgr + 0x2924)) = (void *) (*(s32 **)((s8 *)(*(s32 **)((s8 *)soundMgr + 0x2924)) + 0x1C)); } while (0); } while (0); } while (0);
        }
    }
}

