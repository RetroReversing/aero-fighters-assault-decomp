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

M2C_UNK func_8022A210(void *, f32, f32, f32);
M2C_UNK func_80231A24(M2C_UNK *);
M2C_UNK func_802D0154(void *, s32, M2C_UNK);
M2C_UNK func_802D9C80(void *);
M2C_UNK func_802D9D18(void *);
M2C_UNK func_802D9EB8(void *);
M2C_UNK func_802D9F60(void *);
M2C_UNK func_802D9FC8(void *);
M2C_UNK func_802D9FEC(void *);
M2C_UNK math_mtx4Identity(void *);
extern M2C_UNK D_80327B44;

void func_802DA1B0(u8 *arg0) {
    s32 temp;
    s32 var_v0;

    temp = M2C_FIELD(arg0, u8 *, 0x6C);
    M2C_FIELD(arg0, u8 *, 0x6C) = temp + 1;
    if (temp > 0) {
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
        switch (M2C_FIELD(arg0, u8 *, 0x24)) {
        case 1:
            func_802D9C80(arg0);
            func_802D9FEC(arg0);
            break;
        case 2:
            func_802D9D18(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 3:
            func_802D9FC8(arg0);
            break;
        case 4:
            func_802D9D18(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 5:
            func_802D9EB8(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 0:
            break;
        default:
            func_80231A24(&D_80327B44);
            break;
        }
        var_v0 = M2C_FIELD(arg0, s32 *, 0x20);
        if (var_v0 >= 0x5DC) {
            f32 x = M2C_FIELD(arg0, f32 *, 0x5C);
            f32 y = M2C_FIELD(arg0, f32 *, 0x60);
            f32 z = M2C_FIELD(arg0, f32 *, 0x64);
            math_mtx4Identity(arg0 + 0x2C);
            func_802D0154(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x10), 0x7A);
            func_8022A210(arg0 + 0x2C, M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 0));
            M2C_FIELD(arg0, f32 *, 0x5C) = x;
            M2C_FIELD(arg0, f32 *, 0x60) = y;
            M2C_FIELD(arg0, f32 *, 0x64) = z;
            var_v0 = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = var_v0 + 1;
    }
}

