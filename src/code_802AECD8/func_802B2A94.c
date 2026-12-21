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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *getAuxSlot(s32, s32);                  /* extern */
s32 initFireBaseGoliath(void *arg0);                            /* extern */
s32 func_802B23C8(void *);                      /* extern */
s32 setSubObjectLink(void *);                      /* extern */
s32 setFireBaseChanceMode1();                            /* extern */
s32 setFireBaseChanceMode2();                            /* extern */
s32 setObjectAngle(void *, s32);             /* extern */
s32 setObjectPosition(void *, s32, s32, s32); /* extern */

/* Resets the stage's fire-base state, positions and angles the base object, then links it to its aux slot and sets the fire-base chance modes. */
s32 func_802B2A94(void *stage, s32 auxIdx, s32 arg2, u8 *fireBase) {
    void *baseVtbl;
    void *auxSlot;
    s8 *activeFlag;

    activeFlag = (s8 *)((s8 *)stage + 0xEDAC);
    initFireBaseGoliath(stage);
    (*activeFlag) = 0;
    (*(f32 *)((s8 *)stage + 0xEDB0)) = 0.0f;
    do { func_802B23C8(stage); } while (0);
    baseVtbl = (*(s32 **)((s8 *)fireBase + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)baseVtbl + 0xB4))((*(s16 *)((s8 *)baseVtbl + 0xB0)) + fireBase, 4);
    setObjectPosition(fireBase, 0x452BE000, 0xC52BE000, 0x42C80000);
    setObjectAngle(fireBase, 0x42340000);
    auxSlot = getAuxSlot(auxIdx, 1);
    (*(s32 *)((s8 *)auxSlot + 0x78)) = (s32) ((*(s32 *)((s8 *)auxSlot + 0x78)) & ~0x1000);
    setSubObjectLink(auxSlot);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}
