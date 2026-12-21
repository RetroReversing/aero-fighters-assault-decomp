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

s32 func_80223C3C();
u64 readStreamValue();
s32 debugPrintf();
extern s32 iffFileSlots;

/* Claims a free IFF file slot (of IFF_NIFFS), stores the file offset and reads its two header values, or returns -1 when none are free. */ s32 func_80223840(s32 fileOffset) {
    char *slot;
    s32 slotIndex;

    slot = &iffFileSlots;
    slotIndex = 0;
loop_1:
    if (*(s32 *)slot != 0) {
        slotIndex += 1;
        slot += 0x10;
        if (slotIndex != 2) {
            goto loop_1;
        }
    }
    if (slotIndex == 2) {
        debugPrintf("Ran out of IFF file ids.  (IFF_NIFFS==%d)", 2, slot);
        return -1;
    }
    M2C_FIELD(slot, s32 *, 0) = fileOffset;
    M2C_FIELD(slot, s32 *, 8) = (s32) ((u32) readStreamValue(fileOffset + 4, 4, slot) + 8);
    M2C_FIELD(slot, u32 *, 4) = (u32) readStreamValue((fileOffset + 8), 4, slot);
    func_80223C3C(slotIndex);
    return slotIndex;
}

