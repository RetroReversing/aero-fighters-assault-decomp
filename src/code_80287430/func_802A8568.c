#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80205AA0(s32, s32);
s32 func_80205B0C(s32, s32, s32 *);
s32 func_80205BBC(s32, f32 *);
s32 func_80205C7C(s32, s32, s32, s32, f32, f32, f32);
s32 func_80205D70(s32, s32, s32, s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205F60(s32);
s32 setTextFontIndex(s32);
s32 func_80220340();
s32 func_80221BC4();
s32 func_80224CA8(s32);
void math_mtx4Identity(f32 *);
s32 func_8022C354();
unsigned char func_8022C46C(s32);
s32 func_802E9B5C(s32);
s32 func_80309CC8(s32, s32, s32);
extern f32 D_80340D60;
extern f32 D_80340D64;
extern f32 D_80340D68;
extern f32 D_80340D6C;
extern s32 func_802CE36C;

void func_802A8568(s32 arg0) {
    s32 __repair_unused_frame_0;
    s32 s4;
    s32 i;
    f32 sp78[3];
    f32 sp48[12];

    s4 = 0;
    func_8022C354();
    for (i = 0; i != 4; i++) {
        func_802E9B5C(arg0 + 0x362C);
        if (func_8022C46C(i) == 3) {
            s4 = 1;
        }
    }
    if (s4 != 0) {
        func_80224CA8(0xF);
        func_80224CA8(6);
        math_mtx4Identity(sp48);
        sp78[0] = D_80340D60;
        sp78[1] = D_80340D64;
        sp78[2] = D_80340D68;
        setTextFontIndex(0);
        func_80205AA0(0, 1);
        func_80205C7C(0, -0x3F800000, 0x40800000, -0x3FC00000, 3.0f, 10.0f, D_80340D6C);
        func_80205D70(0, 0x10, 0x130, 0x10, 0xE0);
        func_80205E0C(0, 2);
        func_80309CC8(0, 0, 0);
        func_80205B0C(0, 1, &func_802CE36C);
        for (;;) {
            func_80220340();
            func_80205BBC(0, sp48);
            func_80205F60(0);
            func_80221BC4();
        }
    }
}

