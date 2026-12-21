#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef void (*TblFn)(void *, f32);

extern f32 D_803406F0;
f32 randomUnitFloat(void);

/* Stores the pool scale and gives each of the 10 slots a random velocity within the scale, then runs its two part callbacks. */ void func_8029EFE0(u8 *slots, f32 scale) {
    s32 offset;
    u8 *slot;
    f32 speedA;
    f32 speedB;
    void *partClass;
    f32 halfF;
    f32 *velX;
    f32 *velY;
    f32 *velZ;
    f32 *velZOut;

    *(f32 *)(slots + 0x138C) = scale;
    halfF = 0.5f;
    speedA = scale * (f32)2;
    speedB = scale * 0.33333334f;
    slot = slots;
    offset = 0;
    velX = (f32 *)(slots + 0x1298);
    velY = (f32 *)(slots + 0x129C);
    velZ = (f32 *)(slots + 0x12A0);
    for (;;) {
        partClass = *(void **)(slot + 0xB0);
        ((TblFn)(*(s32 *)((u8 *)partClass + 0x54)))(slot + *(s16 *)((u8 *)partClass + 0x50), speedA);
        partClass = *(void **)(slot + 0xB0);
        ((TblFn)(*(s32 *)((u8 *)partClass + 0x6C)))(slot + *(s16 *)((u8 *)partClass + 0x68), speedB);
        *velX = *(f32 *)(slots + 0x138C) * (randomUnitFloat() - halfF);
        *velY = *(f32 *)(slots + 0x138C) * (randomUnitFloat() - halfF);
        velZOut = velZ;
        *velZOut = *(f32 *)(slots + 0x138C) * (randomUnitFloat() + halfF);
        offset += 0xC;
        slot += 0x1DC;
        velX = (f32 *)((u8 *)velX + 0xC);
        velY = (f32 *)((u8 *)velY + 0xC);
        velZ = (f32 *)((u8 *)velZ + 0xC);
        if (offset == 0x78) break;
    }
}

