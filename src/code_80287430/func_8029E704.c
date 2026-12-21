#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_803246D4;
extern f32 D_803406E8;
void copy_matrix(void *, void *);
void rescaleTimingPair(void *, f32);

/* Resets an effect slot: copies the source matrix, sets its scale, offsets and kind, then clears the sub-object timers and colour. */ void func_8029E704(u8 *obj, void *srcMtx, f32 rate, f32 yOffset, f32 xOffset, f32 zOffset, s32 kind) {
    u8 *subObj;
    s32 i;
    f32 alpha;

    copy_matrix(obj + 0x80, srcMtx);
    *(f32 *)(obj + 0x100) = rate;
    *(f32 *)(obj + 0x54) = yOffset;
    *(f32 *)(obj + 0x50) = xOffset;
    *(f32 *)(obj + 0x58) = zOffset;
    *(s32 *)(obj + 0x4C) = kind;
    *(f32 *)(obj + 0x2FC) = 1.0f;
    *(f32 *)(obj + 0x300) = 1.0f;
    *(f32 *)(obj + 0x304) = 1.0f;
    *(f32 *)(obj + 0x5C) = 0.0f;
    *(f32 *)(obj + 0x2F0) = 0.5f;
    *(f32 *)(obj + 0x2F4) = D_803406E8;
    *(f32 *)(obj + 0x2F8) = 1.5f;
    *(f32 *)(obj + 0x314) = 300.0f;
    *(f32 *)(obj + 0x318) = 225.0f;
    *(f32 *)(obj + 0x31C) = 150.0f;
    i = 0;
    do {
        *(s8 *)(obj + i + 0x2EC) = 0;
        *(f32 *)(obj + i * 4 + 0x308) = 0.0f;
        i++;
    } while (i != 3);
    *(f32 *)(obj + 0x58) = *(f32 *)(obj + 0x304) + *(f32 *)(obj + 0x2F8);
    ((void (*)(u8 *, f32))(*(s32 **)(*(u8 **)(obj + 0x1B4) + 0x1C)))(obj + *(s16 *)(*(u8 **)(obj + 0x1B4) + 0x18) + 0x104, 0.0f);
    ((void (*)(u8 *, f32))(*(s32 **)(*(u8 **)(obj + 0x2A4) + 0x1C)))(obj + *(s16 *)(*(u8 **)(obj + 0x2A4) + 0x18) + 0x1F4, 0.0f);
    ((void (*)(u8 *, s32, f32))(*(s32 **)(*(u8 **)(obj + 0x2A4) + 0x24)))(obj + *(s16 *)(*(u8 **)(obj + 0x2A4) + 0x20) + 0x1F4, 3, (f32)1.0);
    subObj = obj + 0x1F4;
    rescaleTimingPair(subObj, 5.0f);
    copy_matrix(obj + 0x1F8, srcMtx);
    subObj[0xAC] = 1;
    copy_matrix(obj + 0x108, srcMtx);
    *(u8 *)(obj + 0x1B0) = 1;
    alpha = (f32)1.0;
    i = (s32)(alpha * 255.0f);
    *(s16 *)(obj + 0x17A) = i;
    *(s16 *)(obj + 0x17C) = i;
    *(s16 *)(obj + 0x17E) = i;
    *(s16 *)(obj + 0x180) = i;
    *(s16 *)(obj + 0x18E) = 1;
    D_803246D4 = 0;
}

