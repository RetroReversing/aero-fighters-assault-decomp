#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_80221F44(f32 r, f32 g, f32 b, f32 a);
void drawFillRect(s32 x0, s32 y0, s32 x1, s32 y1);
void uvSprtDraw(s32);

/* Draws a black full-screen (320x240) backdrop and then the object's sprite,
 * unless its state byte at +0x18 is 0 or 8 (hidden states). */
void func_802CD738(void *obj) {
    u8 state = *((u8 *)obj + 0x18);
    if (state != 0 && state != 8) {
        func_80221F44(0.0f, 0.0f, 0.0f, 255.0f);
        drawFillRect(0, 0, 0x140, 0xF0);
        uvSprtDraw(*((s32 *)((u8 *)obj + 0x14)));
    }
}
