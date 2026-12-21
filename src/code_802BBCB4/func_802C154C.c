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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
M2C_UNK lockOnTarget(s32, void *, void *, s32, f32, s32, s32); /* extern */
M2C_UNK func_802C5150(s32, void *);                 /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK updateActorShadow(void *, M2C_UNK, void *);     /* extern */
extern s32 sGameState;

u8 func_802C154C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    u8 sp3F;
    void * sp30;
    f32 temp_fv0;

    sp3F = 1;
    sp30 = arg0 + 0xC;
    func_802C5150(M2C_FIELD(arg0, s32 *, 0x12C), sp30);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x84) * arg2;
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) (M2C_FIELD(arg0, f32 *, 0x108) + temp_fv0);
    mtxTranslateBy((void*)(arg0 + 0x88), 0.0f, temp_fv0, 0.0f);
    func_80302558(sGameState + 0x8F4, arg0 + 0x64, (s32) (void*)(arg0 + 0x88));
    lockOnTarget(sGameState, sp30, (void*)(arg0 + 0x88), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x4C), 0);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + arg2);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        func_803207A4(arg0, 0);
        updateActorShadow(arg0, 0, (void*)(arg0 + 0x88));
        sp3F = 0;
    }
    return sp3F;
}

