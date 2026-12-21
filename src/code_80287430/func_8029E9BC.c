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
void func_80302558(s32, void *, s32);
void updateActorShadow(u8 *, s32, s32);
M2C_UNK func_803207A4(u8 *, M2C_UNK);
extern s32 D_803246D4;
extern s32 sGameState;

u8 func_8029E9BC(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    u8 sp2F;
    s32 var_v1;
    void *sp20;

    sp2F = 1;
    sp20 = arg0 + 0x80;
    mtxTranslateBy(sp20, 0.0f, M2C_FIELD(arg0, f32 *, 0x100) * arg2, 0.0f);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        func_803207A4(arg0, 0);
        updateActorShadow(arg0, 0, (s32) sp20);
        sp2F = 0;
    }
    func_80302558(sGameState + 0x8F4, arg0 + 0x64, (s32) sp20);
    for (var_v1 = 2; var_v1 >= 0; var_v1--) {
        if (M2C_FIELD(arg0 + var_v1 * 4, f32 *, 0x2F0) < M2C_FIELD(arg0, f32 *, 0x5C)) {
            M2C_FIELD(arg0 + var_v1, s8 *, 0x2EC) = 1;
            break;
        }
    }
    for (var_v1 = 0; var_v1 != 3; var_v1++) {
        if (M2C_FIELD(arg0 + var_v1, u8 *, 0x2EC) != 0) {
            ((f32 *)(arg0 + 0x308))[var_v1] += arg2;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x5C) += arg2;
    if (D_803246D4 != 0) {
        updateActorShadow(arg0, D_803246D4, (s32) sp20);
    }
    return sp2F;
}

