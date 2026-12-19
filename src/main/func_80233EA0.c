#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Gfx {
    unsigned int w0;
    unsigned int w1;
} Gfx;

void func_8023CD40(void *, s32, s32);
s32 spDraw(void *);
void spScale(void *, f32, f32);
extern void *gChanState;
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;

void func_80233EA0(u8 *arg0) {
    u32 idx;
    void *obj;
    u8 *s0;
    f32 sx;
    f32 sy;
    s32 v0;
    Gfx *g;

    *(s32 *)(arg0 + 0x50) = *(s32 *)((arg0 + 0x5C) + (gActiveBufferIdx * 4));
    *(s32 *)(arg0 + 0x54) = *(s32 *)(arg0 + 0x50);
    idx = *(u16 *)(arg0 + 0xC);
    if (idx != 0xFFFF) {
        obj = ((void **)(*(s32 *)((s8 *)gChanState + 0x2C)))[idx];
        sx = (f32)*(s16 *)(arg0 + 4) / (f32)*(u16 *)((u8 *)obj + 0xA);
        sy = (f32)*(s16 *)(arg0 + 6) / (f32)*(u16 *)((u8 *)obj + 0xC);
        s0 = arg0 + 0x18;
        spScale(s0, sx, sy);
    } else {
        s0 = arg0 + 0x18;
        spScale(s0, 1.0f, 1.0f);
    }
    s0[0x18] = arg0[0xE];
    s0[0x19] = arg0[0xF];
    s0[0x1A] = arg0[0x10];
    s0[0x1B] = arg0[0x11];
    func_8023CD40(s0, *(s16 *)(arg0 + 8), (s16)(0xF0 - *(s16 *)(arg0 + 0xA)));
    v0 = spDraw(s0);
    if (v0 != 0) {
        g = gDisplayListPtr++;
        g->w1 = v0;
        g->w0 = 0x06000000;
    }
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
    gDisplayStateFlagsShadow = 0xFFE;
}

