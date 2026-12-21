#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjAllocId(void);
void mtxTranslateBy(void *, f32, f32, f32);
void func_80233D58(s32);
s32 func_8030A0C8(void);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 func_8021B4B0(s32, s32, f32 *);
s32 uvDobjSetFlags(s32, s32);
s32 func_80224CA8(s32);
s32 uvSprtGetId();
s32 func_802344F4(s32, s32, s32, s32, s32, s32, s32);
s32 mtxRotateAxis(f32 *, f32, s32);
s32 func_80309B08(s32, s32, s32);
extern s32 D_80327008;
extern s32 D_80327050;
extern s32 D_80327098;
extern s8 D_80348B98;

void func_802C9D00(void *arg0) {
    s32 temp_a0;
    s32 sp38[15];
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_8030A0C8();
    var_v1 = temp_v0;
    if (temp_v0 <= 0) {
        var_v1 = 1;
    }
    if (var_v1 >= 5) {
        var_v1 = 4;
    }
    temp_a0 = *(s32 *)((s8 *)arg0 + 0x14);
    *(s8 *)((s8 *)arg0 + 0x18) = 5;
    *(s8 *)((s8 *)arg0 + 0x19) = (s8) var_v1;
    *(s8 *)((s8 *)arg0 + 0x1B) = 0;
    *(s32 **)((s8 *)arg0 + 0x20) = &D_80327008;
    *(s32 **)((s8 *)arg0 + 0x28) = &D_80327050;
    *(s32 **)((s8 *)arg0 + 0x2C) = &D_80327098;
    *(s8 *)((s8 *)arg0 + 0x30) = 0;
    *(s8 *)((s8 *)arg0 + 0x32) = (u8)var_v1 - 1;
    if (temp_a0 != -1) {
        func_80233D58(temp_a0);
        *(s32 *)((s8 *)arg0 + 0x14) = -1;
    }
    temp_v0 = uvSprtGetId();
    *(s32 *)((s8 *)arg0 + 0x14) = temp_v0;
    func_802344F4(temp_v0, 9, 0x15, 2, 0x10, 0xE0, 0);
    func_80224CA8(3);
    func_80224CA8(0x3D);
    func_80224CA8(0x29);
    func_80224CA8(0x4B);
    temp_v0 = uvDobjAllocId();
    *(s32 *)((s8 *)arg0 + 0x78) = temp_v0;
    uvDobjSetModel(temp_v0, 0x10);
    uvDobjSetFlags(*(s32 *)((s8 *)arg0 + 0x78), 2);
    *(f32 *)((s8 *)arg0 + 0x80) = -30.0f;
    math_mtx4Identity(sp38);
    mtxTranslateBy(sp38, 0.0f, 400.0f, *(f32 *)((s8 *)arg0 + 0x80));
    mtxRotateAxis(sp38, *(f32 *)arg0 / (f32) 2.0, 0x7A);
    func_8021B4B0(*(s32 *)((s8 *)arg0 + 0x78), 0, sp38);
    D_80348B98 = 0;
    func_80309B08(0, 0, 0);
    *(s8 *)((s8 *)arg0 + 0x34) = 1;
}

