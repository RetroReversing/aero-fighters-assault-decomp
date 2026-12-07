#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s8 D_8032ABF4;
extern s8 D_8032ABF8;
extern s8 D_8032ABFC;
s32 func_80205AA0(s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205EBC(s32, s32);
s32 func_80224CA8(s32);
s32 func_802AFFF8(void *, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 func_80309B08(s32, s32, s32);
s32 func_8030A92C(void);

s32 func_80310548(void *arg0, void *arg1, f32 arg2) {
    void *p;
    *(void **)((s8 *)arg0 + 0x14) = arg1;
    *(s32 *)((s8 *)arg0 + 0x24) = 0;
    *(s8 *)((s8 *)arg0 + 0x4A30) = 0;
    *(f32 *)((s8 *)arg0 + 0x1C) = 0.0f;
    *(s8 *)((s8 *)arg0 + 0x4A31) = 0;
    *(f32 *)((s8 *)arg0 + 0x4A2C) = 0.0f;
    *(f32 *)((s8 *)arg0 + 0x18) = arg2;
    func_80224CA8(0);
    func_80224CA8(1);
    func_80224CA8(0x2D);
    func_8030A92C();
    func_80224CA8(0x16);
    func_80224CA8(0x15);
    func_80224CA8(0x13);
    func_80224CA8(0x11);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80205AA0(0, 3);
    func_80205EBC(0, *(s32 *)((s8 *)arg0 + 0x24));
    func_80205E0C(0, 3);
    p = *(void **)((s8 *)arg0 + 0x14);
    *(s32 *)((s8 *)p + 0x7168) = 3;
    func_80205E0C(0, 3);
    func_802AFFF8(*(void **)((s8 *)arg0 + 0x14), 0x44610000);
    p = *(void **)((s8 *)arg0 + 0x14);
    *(s8 *)((s8 *)p + 0x716C) = 1;
    p = *(void **)((s8 *)arg0 + 0x14);
    *(s8 *)((s8 *)p + 0x716D) = 0x46;
    D_8032ABF4 = 0;
    D_8032ABF8 = 0;
    D_8032ABFC = 0;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    p = *(void **)((s8 *)arg0 + 0x14); *(f32 *)((s8 *)p + 0x7160) = 8.0f;
    func_80309B08(0, 0, 0);
    return 1;
}

