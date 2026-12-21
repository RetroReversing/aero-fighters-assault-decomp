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

s32 calcRecordScore(void *, s32, void *);             /* extern */
extern u8 sGameMode;
extern s32 D_80348B54;

/* Returns the score for kind 1 from the record at obj+0x8B4, plus the D_80348B54 bonus unless the game mode is 0xD or 0xE; any other kind returns the counter at obj+0x65F8. */
s32 func_802AEE08(u8 *obj, s32 kind) {
    s32 bonus;

    if (kind == 1) {
        if ((sGameMode != 0xE) && (sGameMode != 0xD)) {
            bonus = D_80348B54;
            return calcRecordScore(obj + 0x6D0, obj + 0x8B4, obj) + bonus;
        }
        return calcRecordScore(obj + 0x6D0, obj + 0x8B4, obj);
    }
    return M2C_FIELD(obj, s32 *, 0x65F8);
}
