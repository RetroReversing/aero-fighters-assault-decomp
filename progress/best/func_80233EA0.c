typedef struct Gfx {
    unsigned int w0;
    unsigned int w1;
} Gfx;

s32 func_8023CD40(void *, s16, s16, void *);
s32 spDraw(void *);
s32 spScale(void *, f32, f32, void *);
extern void *gChanState;
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;

void func_80233EA0(u8 *arg0) {
    u32 idx;
    u32 uw;
    void *obj;
    u8 *s0;
    f32 fx;
    f32 fy;
    f32 vx;
    f32 sx;
    f32 sy;
    s32 v0;
    Gfx *g;

    *(s32 *)(arg0 + 0x50) = *(s32 *)((arg0 + 0x5C) + (gActiveBufferIdx * 4));
    *(s32 *)(arg0 + 0x54) = *(s32 *)(arg0 + 0x50);
    s0 = arg0 + 0x18;
    idx = *(u16 *)(arg0 + 0xC);
    if (idx != 0xFFFF) {
        obj = ((void **)(*(s32 *)((s8 *)gChanState + 0x2C)))[idx];
        fx = (f32)*(s16 *)(arg0 + 4);
        
        vx = (f32)(*(u16 *)((u8 *)obj + 0xA));
        fy = (f32)*(s16 *)(arg0 + 6);
        
        fx = fx / vx;
        fy = fy / ((f32)(*(u16 *)((u8 *)obj + 0xC)));
        spScale(s0, fx, fy, arg0);
    } else {
        spScale(s0, 1.0f, 1.0f, arg0);
    }
    s0[0x18] = arg0[0xE];
    s0[0x19] = arg0[0xF];
    s0[0x1A] = arg0[0x10];
    s0[0x1B] = arg0[0x11];
    func_8023CD40(s0, *(s16 *)(arg0 + 8), (s16)(0xF0 - *(s16 *)(arg0 + 0xA)), arg0);
    v0 = spDraw(s0);
    if (v0 != 0) {
        g = gDisplayListPtr++;
        g->w0 = 0x06000000;
        g->w1 = v0;
g->w0 = 0x06000000;
    }
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
    gDisplayStateFlagsShadow = 0xFFE;
}
