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

void copy_matrix(void *, void *);
s32 func_8021BA90(void);
void func_8022A0D0(void *, f32, f32, f32);
void math_mtx4Identity(float *);
M2C_UNK func_8021ACB0(s32, s32);
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);
M2C_UNK func_8021B838(s32, M2C_UNK);
M2C_UNK func_8021B9AC(s32, M2C_UNK);
M2C_UNK func_80224CA8(M2C_UNK);
s32 func_80233CE8();
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_802CFE58(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_802D0154(f32 *, M2C_UNK, M2C_UNK);
void func_803036F8(void *, s32, f32);
void func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);
u8 func_8030A814(M2C_UNK);
extern s32 D_80328E7C;
extern s32 D_80328E94;
extern s32 D_80328EAC;
extern s32 D_80328EC4;
extern s32 D_80328EDC;
extern s32 D_80328EF4;
extern s32 D_80328F0C;
extern s32 D_80328F24;
extern M2C_UNK D_80328F3C;
typedef struct { s32 w[7]; } Blk;
extern Blk D_80328F54;
extern f32 D_8034481C;
extern f32 D_80344820;
extern f32 D_80344824;
extern f32 D_80344828;
extern f32 D_8034482C;
extern u8 D_80348B9F;

s32 func_802FA5F0(void *arg0, s32 arg1) {
    f32 sp88[16];
    f32 f;
    f32 var_fs0;
    s32 *var_s1;
    Blk sp60;
    s32 temp_v0;
    u8 *var_s0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 4) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    func_80224CA8(4);
    func_80224CA8(0x18);
    func_80224CA8(0xB);
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    func_8021ACB0(temp_v0, 0x51);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x10), 2);
    math_mtx4Identity(sp88);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x10), 0, sp88);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    var_s1 = &D_80328F24;
    var_s0 = arg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    var_fs0 = 100.0f;
    do {
        temp_v0 = func_8021BA90();
        M2C_FIELD(var_s0, s32 *, 0x14) = temp_v0;
        func_8021ACB0(temp_v0, *var_s1);
        func_8021B9AC(M2C_FIELD(var_s0, s32 *, 0x14), 2);
        math_mtx4Identity(sp88);
        func_8022A0D0(sp88, 0.0f, var_fs0, 5.0f);
        func_802D0154(sp88, 0x407B53D8, 0x7A);
        func_8021B4B0(M2C_FIELD(var_s0, s32 *, 0x14), 0, sp88);
        var_fs0 -= 40.0f;
        var_s0 += 4;
        var_s1 += 1;
    } while (var_s1 != &D_80328F3C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) D_80328E7C;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) D_80328E94;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) D_80328EC4;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) D_80328EDC;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) D_80328EF4;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) D_80328F0C;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) D_80328EAC;
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x48) = temp_v0;
    func_802344F4(temp_v0, 9, 2, 2, 0xE5, 0x62, 0);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_v0;
    func_802344F4(temp_v0, 9, 0x20, 2, 0xE5, 0xC0, 0);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0;
    func_802344F4(temp_v0, 9, 0x1D, 2, 0xCC, 0xC0, 0);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA8) = temp_v0;
    func_802344F4(temp_v0, 9, 0x1E, 2, 0xE5, 0x7D, 0);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_v0;
    func_802344F4(temp_v0, 9, 0x1F, 2, 0x125, 0xC0, 0);
    temp_v0 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_v0;
    func_802344F4(temp_v0, 9, 0x1C, 2, 0xE5, 0x1B, 0);
    M2C_FIELD(arg0, u8 *, 0x4C) = func_8030A814(0xA);
    M2C_FIELD(arg0, u8 *, 0x4D) = func_8030A814(0xB);
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x24), 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x28), 0);
    }
    func_802CFE58(6, 0, 1, 0, 0);
    sp60 = D_80328F54;
    f = *(f32 *)((s8 *)&sp60 + D_80348B9F * 4);
    func_803036F8(*(u8 **)arg0 + 0x6B8, 0x18, f);
    M2C_FIELD(arg0, f32 *, 0x58) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = (100.0f - (f32) M2C_FIELD(arg0, s8 *, 0xC) * 40.0f) + 6.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = D_8034481C;
    M2C_FIELD(arg0, f32 *, 0x68) = D_80344820;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    func_80309B08(0, 0, 0);
    sp88[2] = 0.0f;
    sp88[3] = 0.0f;
    sp88[5] = 0.0f;
    sp88[7] = 0.0f;
    sp88[9] = 0.0f;
    sp88[11] = 0.0f;
    sp88[12] = 35.0f;
    sp88[14] = 35.0f;
    sp88[6] = D_80344824;
    sp88[8] = D_80344824;
    sp88[0] = -0.0f;
    sp88[1] = 1.0f;
    sp88[4] = D_80344828;
    sp88[10] = D_8034482C;
    sp88[13] = 106.0f;
    sp88[15] = 1.0f;
    copy_matrix((0, *(u8 **)arg0) + 0x4DD4, sp88);
    return 1;
}

