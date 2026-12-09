#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_80205E0C(s32, s32);
void func_80205EBC(s32, s32);
void func_80223E48(void);
void func_80224CA8(s32);
void func_8028FB04(void *);
void func_8029025C(void *, s32);
void func_803036F8(void *, s32, f32);
void func_80309B08(s32, s32, s32);
typedef struct { s32 w[7]; } Copy7;
extern s32 D_80323E48[];
extern s32 D_803481B4;
extern u8 D_80348B9F;

s32 func_80293E60(void *arg0, void *arg1, f32 arg2) {
    f32 f;
    s32 pad;
    Copy7 sp24;

    *(void **)((s8 *)arg0 + 0x70) = arg1;
    *(s32 *)((s8 *)arg0 + 0x24) = 0x10;
    *(f32 *)((s8 *)arg0 + 0x18) = arg2;
    *(f32 *)((s8 *)arg0 + 0x1C) = 0.0f;
    D_803481B4 = 0;
    func_80224CA8(0x51);
    func_80224CA8(0xD);
    func_80224CA8(8);
    func_80224CA8(0x23);
    func_80205AA0(0, 3);
    func_80205EBC(0, *(s32 *)((s8 *)arg0 + 0x24));
    {
        void *t70 = *(void **)((s8 *)arg0 + 0x70);
        *(s32 *)((s8 *)t70 + 0x7168) = 0xD;
    }
    func_80205E0C(0, 0xD);
    func_8029025C((s8 *)*(void **)((s8 *)arg0 + 0x70) + 0x78, 2);
    func_8028FB04((s8 *)*(void **)((s8 *)arg0 + 0x70) + 0x78);
    sp24 = *(Copy7 *)D_80323E48;
    f = *(f32 *)((s8 *)&sp24 + D_80348B9F * 4);
    func_803036F8((s8 *)*(void **)((s8 *)arg0 + 0x70) + 0x6B8, 0x1D, f);
    *(s8 *)((s8 *)arg0 + 0xD0) = 0;
    *(s8 *)((s8 *)arg0 + 0x12E) = 0;
    *(s8 *)((s8 *)arg0 + 0xC1) = 0;
    *(s8 *)((s8 *)arg0 + 0x12F) = 0;
    *(f32 *)((s8 *)arg0 + 0xC4) = 1.0f;
    func_80309B08(0, 0, 0);
    func_80223E48();
    return 1;
}
