#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8031151C in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_802A18CC (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK func_802903F4(s32, s32, f32);
M2C_UNK func_80302900(s32);
M2C_UNK func_80302908(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_803029FC(s32);
f32 func_80302D48(s32, M2C_UNK);

void func_8030478C(void *arg0, s32 arg1, M2C_UNK arg2) {
    f32 sp24;
    f32 sp20;

    sp24 = func_80302D48(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7A);
    sp20 = func_80302D48(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0xAB);
    {
        f32 t3 = func_80302D48(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7B);
        func_802903F4(M2C_FIELD(arg0, s32 *, 0x14) + 0x78, arg1, sp24 + sp20 + t3);
    }
    func_80302900(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7A, 0x3D4CCCCD, 0x3F800000);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 162, 0x3D4CCCCD, 0x3F800000);
    func_80302908(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7B, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
}

