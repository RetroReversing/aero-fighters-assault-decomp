#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80221F44(f32 r, f32 g, f32 b, f32 a);
void drawFillRect(s32 x0, s32 y0, s32 x1, s32 y1);
void func_8023413C(s32);

void func_802CD738(void *arg0) {
    u8 temp_v0 = *((u8 *)arg0 + 0x18);
    if (temp_v0 != 0 && temp_v0 != 8) {
        func_80221F44(0.0f, 0.0f, 0.0f, 255.0f);
        drawFillRect(0, 0, 0x140, 0xF0);
        func_8023413C(*((s32 *)((u8 *)arg0 + 0x14)));
    }
}

