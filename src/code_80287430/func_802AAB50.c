#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void *func_802A2750(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
f32 approxPosDistance(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK initObjTransform(void *, M2C_UNK);             /* extern */
M2C_UNK func_80320498(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_80326198;

/* Spawns a weapon from the 7-slot pool at owner+0x6834, but returns NULL if an active slot is within 30 units of pos; otherwise initialises the new slot and returns it. */ void *func_802AAB50(u8 *owner, M2C_UNK pos) {
    char posBuf[0x4C];
    s32 slotOff;
    void *active;
    void *newObj;
    u8 *slotPtr;

    slotOff = 0;
    slotPtr = owner;
loop_1:
    active = M2C_FIELD(slotPtr, M2C_UNK **, 0x6834);
    if ((active != NULL) && (M2C_FIELD(active, u8 *, 0x30D) != 0)) {
        func_80320498(active, posBuf);
        if (approxPosDistance(posBuf, pos) < 30.0f) {
            return NULL;
        }
    }
    slotOff += 4;
    slotPtr += 4;
    if (slotOff == 0x1C) {
        newObj = func_802A2750(owner + 0x6834, owner + 0x6850, 7, owner + 0x6851, &D_80326198);
        if (newObj != NULL) {
            initObjTransform(newObj, pos);
            M2C_FIELD(newObj, s16 *, 0x30C) = 1;
        }
        return newObj;
    }
    goto loop_1;
}

