#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A848(s32 *, f32, f32, f32, f32);
void func_80221B2C(s32 *);
void math_mtx4Identity(f32 *);
void func_8022149C(s32 *);
void func_802CEC3C(s32, u8, u8, u8, u8);
void func_802CEB1C(s32, u8, u8, u8, u8);
void func_8021EC9C(void);
void func_802AC678(s32, s32);
void func_802230E4(void);
extern s32 D_803264E8;
extern s32 D_80326500;

void func_802AC504(s32 arg0) {
    s32 sp20[16];

    func_8022A848(sp20, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp20);
    math_mtx4Identity((f32 *)sp20);
    func_8022149C(sp20);
    func_802CEC3C((s32)&D_803264E8, 0xFF, 0xFF, 0xFF, 0xFF);
    func_802CEB1C((s32)&D_80326500, 0xFF, 0xFF, 0xFF, 0xFF);
    func_8021EC9C();
    func_802AC678(arg0, 0);
    func_802230E4();
}
