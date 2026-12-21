#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(f32 *);

/* Stores a part's position, scale and extra value by index, and for the root part writes its translation into the object's transform. */ void func_802E7734(u8 *obj, s32 index, f32 x, f32 y, f32 z, f32 scale, f32 extra) {
    f32 mtx[16];
    u8 *vtab;

    if (*(s32 *)(obj + 0x7E0) < (index + 1)) {
        *(s32 *)(obj + 0x7E0) = (index + 1);
    }
    *(f32 *)(obj + index * 0xC + 0x7E8) = x;
    *(f32 *)(obj + index * 0xC + 0x7EC) = y;
    *(f32 *)(obj + index * 0xC + 0x7F0) = z;
    *(f32 *)(obj + index * 4 + 0x878) = scale;
    *(f32 *)(obj + index * 4 + 0x8A8) = extra;
    if ((index + 1) == 1) {
        math_mtx4Identity(mtx);
        mtx[12] = *(f32 *)(obj + 0x7E8);
        mtx[13] = *(f32 *)(obj + 0x7EC);
        mtx[14] = *(f32 *)(obj + 0x7F0);
        vtab = *(u8 **)(*(u8 **)(obj + 0xC) + 0xD8);
        ((void (*)(void *, void *))(*(s32 *)(vtab + 0xAC)))(*(u8 **)(obj + 0xC) + *(s16 *)(vtab + 0xA8), mtx);
    }
    if (index == 1) {
        *(s32 *)(obj + 0x7E4) = 1;
        *(f32 *)(obj + 0x8D8) = *(f32 *)(obj + 0x7F4);
        *(f32 *)(obj + 0x8DC) = *(f32 *)(obj + 0x7F8);
        *(f32 *)(obj + 0x8E0) = *(f32 *)(obj + 0x7FC);
        *(f32 *)(obj + 0x8E4) = *(f32 *)(obj + 0x87C);
        *(f32 *)(obj + 0x8E8) = *(f32 *)(obj + 0x8AC);
    }
}

