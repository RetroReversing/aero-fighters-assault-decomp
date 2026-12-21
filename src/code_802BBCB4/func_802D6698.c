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

void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void *func_802AEDD4(s32, M2C_UNK);
M2C_UNK func_802CF280(f32, f32, f32, void *);
f32 angleDelta(f32, f32);
f32 func_802CF768(void *, M2C_UNK *);
f32 func_802CF808(void *, M2C_UNK *);
extern s32 D_8032AA74;
extern f32 D_8034336C;
extern f32 D_80343370;

void func_802D6698(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 spB4;
    M2C_UNK sp6C[18];

    if (M2C_FIELD(arg0, u8 *, 0xE5) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xDC) = func_802AEDD4(D_8032AA74, 1);
        M2C_FIELD(arg0, u8 *, 0xE5) = 1U;
        mtxGetPosAndAngles(arg0 + 0x2C, &spB4, &spB4, &spB4, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
    }
    if (M2C_FIELD(arg0, u8 *, 0xE4) == 0) {
        f32 sp68;
        f32 sp64;
        f32 sp60;
        void *vt;
        f32 var_ft5;
        f32 sp48[4];
        f32 temp_fa0_2;
        f32 var_fa1;

        sp48[2] = M2C_FIELD(arg0, f32 *, 0x5C);
        sp48[1] = M2C_FIELD(arg0, f32 *, 0x60);
        sp48[0] = M2C_FIELD(arg0, f32 *, 0x64);
        vt = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), void **, 0x1A0);
        M2C_FIELD(vt, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(arg0, u8 **, 0xDC) + M2C_FIELD(vt, s16 *, 0x60), sp6C);
        sp68 = func_802CF768((arg0 + 0x2C), sp6C);
        sp64 = -func_802CF808((arg0 + 0x2C), sp6C);
        sp60 = angleDelta(M2C_FIELD(arg0, f32 *, 0x20), sp68);
        sp48[3] = angleDelta(M2C_FIELD(arg0, f32 *, 0x24), sp64);
        var_ft5 = sp60;
        if (M2C_FIELD(arg0, f32 *, 0xE0) * arg2 < sp60) {
            var_ft5 = M2C_FIELD(arg0, f32 *, 0xE0) * arg2;
        } else if (sp60 < -M2C_FIELD(arg0, f32 *, 0xE0) * arg2) {
            var_ft5 = -M2C_FIELD(arg0, f32 *, 0xE0) * arg2;
        }
        if (M2C_FIELD(arg0, f32 *, 0xE0) * arg2 < sp48[3]) {
            sp48[3] = M2C_FIELD(arg0, f32 *, 0xE0) * arg2;
        } else if (sp48[3] < -M2C_FIELD(arg0, f32 *, 0xE0) * arg2) {
            sp48[3] = -M2C_FIELD(arg0, f32 *, 0xE0) * arg2;
        }
        temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x20) + var_ft5;
        var_fa1 = sp48[3] + M2C_FIELD(arg0, f32 *, 0x24);
        if (D_8034336C < var_fa1) {
            var_fa1 = D_8034336C;
        }
        if (var_fa1 < D_80343370) {
            var_fa1 = D_80343370;
        }
        func_802CF280(temp_fa0_2, var_fa1, 0.0f, (arg0 + 0x2C));
        M2C_FIELD(arg0, f32 *, 0x5C) = sp48[2];
        M2C_FIELD(arg0, f32 *, 0x60) = sp48[1];
        M2C_FIELD(arg0, f32 *, 0x64) = sp48[0];
        M2C_FIELD(arg0, f32 *, 0x20) = temp_fa0_2;
        M2C_FIELD(arg0, f32 *, 0x24) = var_fa1;
    }
}

