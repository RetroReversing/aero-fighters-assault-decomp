#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80233BA0(void *arg0, u8 *arg1)
{
    u8 *v0;
    s32 k;
    s32 one;

    k = 0x200;
    one = 1;
    v0 = (u8 *)arg0 + 0x18;
    if (arg1 != NULL) {
        *(s16 *)(v0 + 4) = *(u16 *)(arg1 + 0xA) - 1;
        *(s16 *)(v0 + 6) = *(u16 *)(arg1 + 0xC) - 1;
        *(s16 *)(v0 + 0x2C) = *(u16 *)(arg1 + 0xC) - 1;
        *(u16 *)(v0 + 0x2E) = *(u16 *)(arg1 + 0xC);
        v0[0x30] = 0;
        v0[0x31] = 2;
        *(u16 *)(v0 + 0x14) = k;
        if (arg1[0x22] != one) {
            *(u16 *)(v0 + 0x14) |= 1;
        }
        if (arg1[0x22] == 1) {
            v0[0x30] = 4;
        } else if (arg1[0x22] == 2) {
            v0[0x30] = 3;
        } else {
            v0[0x30] = 0;
        }
        if (arg1[0xE] == 4) {
            v0[0x31] = 0;
        } else if (arg1[0xE] == 8) {
            v0[0x31] = 1;
        } else {
            v0[0x31] = 2;
        }
        *(f32 *)(v0 + 8) = 1.0f;
        *(f32 *)(v0 + 0xC) = 1.0f;
    }
    *(u16 *)(v0 + 0x10) = 0;
    *(u16 *)(v0 + 0x12) = 0;
    *(u16 *)(v0 + 0x16) = 0x1234;
    v0[0x18] = 0xFF;
    v0[0x19] = 0xFF;
    v0[0x1A] = 0xFF;
    v0[0x1B] = 0xFF;
    *(u16 *)(v0 + 0x1C) = 0;
    *(u16 *)(v0 + 0x1E) = 0;
    *(s32 *)(v0 + 0x20) = 0;
    *(u16 *)(v0 + 0x24) = 0;
    *(u16 *)(v0 + 0x26) = one;
    *(u16 *)(v0 + 0x28) = one;
    *(u16 *)(v0 + 0x2A) = 0x24;
    *(f32 *)(v0 + 8) = 1.0f;
    *(f32 *)(v0 + 0xC) = 1.0f;
    *(s32 *)(v0 + 0x34) = *(s32 *)((u8 *)arg0 + 0x14);
    *(u16 *)(v0 + 0x40) = 0;
    *(u16 *)(v0 + 0x42) = 0;
}

