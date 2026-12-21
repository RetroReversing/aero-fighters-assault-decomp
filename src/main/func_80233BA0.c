#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Fills a sprite's render-state block (at +0x18) from a texture descriptor: size, format and filter flags; a NULL descriptor sets defaults. */ void func_80233BA0(void *sprite, u8 *tex)
{
    u8 *rs;
    s32 defaultFlags;
    s32 one;

    defaultFlags = 0x200;
    one = 1;
    rs = (u8 *)sprite + 0x18;
    if (tex != NULL) {
        *(s16 *)(rs + 4) = *(u16 *)(tex + 0xA) - 1;
        *(s16 *)(rs + 6) = *(u16 *)(tex + 0xC) - 1;
        *(s16 *)(rs + 0x2C) = *(u16 *)(tex + 0xC) - 1;
        *(u16 *)(rs + 0x2E) = *(u16 *)(tex + 0xC);
        rs[0x30] = 0;
        rs[0x31] = 2;
        *(u16 *)(rs + 0x14) = defaultFlags;
        if (tex[0x22] != one) {
            *(u16 *)(rs + 0x14) |= 1;
        }
        if (tex[0x22] == 1) {
            rs[0x30] = 4;
        } else if (tex[0x22] == 2) {
            rs[0x30] = 3;
        } else {
            rs[0x30] = 0;
        }
        if (tex[0xE] == 4) {
            rs[0x31] = 0;
        } else if (tex[0xE] == 8) {
            rs[0x31] = 1;
        } else {
            rs[0x31] = 2;
        }
        *(f32 *)(rs + 8) = 1.0f;
        *(f32 *)(rs + 0xC) = 1.0f;
    }
    *(u16 *)(rs + 0x10) = 0;
    *(u16 *)(rs + 0x12) = 0;
    *(u16 *)(rs + 0x16) = 0x1234;
    rs[0x18] = 0xFF;
    rs[0x19] = 0xFF;
    rs[0x1A] = 0xFF;
    rs[0x1B] = 0xFF;
    *(u16 *)(rs + 0x1C) = 0;
    *(u16 *)(rs + 0x1E) = 0;
    *(s32 *)(rs + 0x20) = 0;
    *(u16 *)(rs + 0x24) = 0;
    *(u16 *)(rs + 0x26) = one;
    *(u16 *)(rs + 0x28) = one;
    *(u16 *)(rs + 0x2A) = 0x24;
    *(f32 *)(rs + 8) = 1.0f;
    *(f32 *)(rs + 0xC) = 1.0f;
    *(s32 *)(rs + 0x34) = *(s32 *)((u8 *)sprite + 0x14);
    *(u16 *)(rs + 0x40) = 0;
    *(u16 *)(rs + 0x42) = 0;
}

