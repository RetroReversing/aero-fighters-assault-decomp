#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205B0C(s32, s32, void *);
void func_80205C7C(s32, f32, f32, f32, f32, f32, f32);
void func_80205D70(s32, s32, s32, s32, s32);
void *func_802AEDD4(void *, s32);
s32 func_80317D90(void *);
void math_mtx4Identity(void *);
extern f32 D_80340EE4;
extern f32 D_80340EE8;
extern f32 D_80340EEC;
extern f32 D_80340EF0;
extern f32 D_80340EF4;
extern s32 func_802CE324;
extern s32 func_802CE348;
extern s32 func_802CE390;

void func_802AF76C(u8 *arg0) {
    u8 *temp_v0;
    u8 *temp_v1;
    s32 w;
    s32 h;

    func_80205AA0(0, 1);
    func_80205C7C(0, D_80340EE4 * 10.0f, D_80340EE8 * 10.0f, D_80340EEC * 10.0f, D_80340EF0 * 10.0f, 10.0f, D_80340EF4);
    func_80205D70(0, 0x10, 0x130, 0x10, 0xE0);
    func_80205B0C(0, 1, &func_802CE324);
    func_80205B0C(0, 0, &func_802CE348);
    math_mtx4Identity(arg0 + 0x7174);
    /*__repair_chain_scope*/do { w = 0x120;
    h = 0xD0; } while (0);
    /*__repair_chain_scope*/do { *(f32 *)(arg0 + 0x71B4) = (f32)w / 288.0f; } while (0);
    *(f32 *)(arg0 + 0x71B8) = (f32)h / 208.0f;
    func_80205B0C(1, 1, &func_802CE390);
    *(s32 *)(arg0 + 0x65B4) = 5;
    if (func_80317D90(func_802AEDD4(arg0, 2)) != 0) {
        temp_v0 = func_802AEDD4(arg0, 2);
        temp_v1 = *(u8 **)(temp_v0 + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)(temp_v1 + 0xAC)))(*(s16 *)(temp_v1 + 0xA8) + temp_v0, 0);
    }
}

