#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void mtxTranslateBy(void *, f32, f32, f32);
void * func_802AA2EC(s32, s32, s32, u8, s32, s32);
void * func_802AB064(s32, s32, s32);
void setColorSlots4(s32, s16, f32, f32, f32, f32);
void math_mtx4Identity(float *);
s32 func_802C2F60(void *arg0, f32 arg1, M2C_UNK arg2) {
    void *sp74;
    s32 pad;
    f32 sp30[16];
    void *temp_v0;

    math_mtx4Identity(&sp30);
    mtxTranslateBy(&sp30, 0.0f, 10.0f, 0.0f);
    temp_v0 = func_802AB064(M2C_FIELD(arg0, s32 *, 0), (s32) arg0, (s32) &sp30);
    sp74 = temp_v0;
    setColorSlots4((s32) temp_v0, 0, 1.0f, 1.0f, 1.0f, 0.75f);
    setColorSlots4((s32) sp74, 1, 0.0f, 1.0f, 1.0f, 0.75f);
    setColorSlots4((s32) sp74, 2, 0.0f, 0.5f, 1.0f, 0.75f);
    func_802AA2EC(M2C_FIELD(arg0, s32 *, 0), (s32) arg0, 0x43FA0000, M2C_FIELD(arg0, u8 *, 0x90), M2C_FIELD(arg0, s32 *, 0x8C), 0xB);
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18C) = (s32) (M2C_FIELD(arg0, s32 *, 0x18C) - 1);
    return 1;
}
