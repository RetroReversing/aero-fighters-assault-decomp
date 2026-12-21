#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 randomUnitFloat();
extern f32 D_8033EAE0;
extern f32 D_8033EAE4;

/* Sets a vehicle's random jitter and timing offsets: scales the random sway per part and reseeds the wobble values from the given scale. */ void func_80289BDC(u8 *vehicle, f32 scale) {
    s32 i;
    u8 *p;
    u8 *s4;
    u8 *s5;
    u8 *s6;
    f32 scaledTime;
    void *subObj;
    f32 rnd;
    u8 *dstPtr;

    *(f32 *)(vehicle + 0x188C) = scale;
    scaledTime = scale * D_8033EAE0;
    p = vehicle;
    i = 0;
    s4 = vehicle + 0x17D4;
    s5 = vehicle + 0x17D8;
    s6 = vehicle + 0x17DC;
    do {
        subObj = *(void **)(p + 0xE48);
        ((void (*)(void *, f32))*(void **)((u8 *)subObj + 0x54))(p + *(s16 *)((u8 *)subObj + 0x50) + 0xD98, scale);
        subObj = *(void **)(p + 0xE48);
        ((void (*)(void *, f32))*(void **)((u8 *)subObj + 0x6C))(p + *(s16 *)((u8 *)subObj + 0x68) + 0xD98, scaledTime);
        *(f32 *)s4 = *(f32 *)(vehicle + 0x188C) * (randomUnitFloat() - 0.5f) * 0.5f;
        *(f32 *)s5 = *(f32 *)(vehicle + 0x188C) * (randomUnitFloat() - 0.5f) * 0.5f;
        dstPtr = s6;
        *(f32 *)dstPtr = *(f32 *)(vehicle + 0x188C) * (randomUnitFloat() + 0.5f) * 0.5f;
        p += 0x1DC;
        s4 += 0xC;
        s5 += 0xC;
        s6 += 0xC;
        i += 0xC;
    } while (i < 0x3C);

    i = 0;
    p = vehicle;
    s4 = vehicle + 0x184C;
    s5 = vehicle + 0x1850;
    s6 = vehicle + 0x1854;
    do {
        rnd = randomUnitFloat() * 15.0f + 15.0f;
        *(f32 *)(p + 0x134) = rnd;
        *(f32 *)(p + 0x138) = rnd;
        *(f32 *)(p + 0x13C) = rnd;
        *(f32 *)s4 = *(f32 *)(vehicle + 0x188C) * (randomUnitFloat() - 0.5f);
        *(f32 *)s5 = *(f32 *)(vehicle + 0x188C) * (randomUnitFloat() - 0.5f);
        dstPtr = s6;
        *(f32 *)dstPtr = (*(f32 *)(vehicle + 0x188C)) * randomUnitFloat();
        i += 0x258;
        p += 0x258;
        s4 += 0xC;
        s5 += 0xC;
        s6 += 0xC;
    } while (i != 0xBB8);

    *(f32 *)(vehicle + 0xCEC) = scale;
    *(f32 *)(vehicle + 0xCF0) = scale;
    *(f32 *)(vehicle + 0xCF4) = scale;
    rnd = scale * D_8033EAE4;
    scaledTime = scale * 5.0f;
    *(f32 *)(vehicle + 0x1728) = rnd;
    *(f32 *)(vehicle + 0x172C) = rnd;
    *(f32 *)(vehicle + 0x1730) = rnd;
    *(f32 *)(vehicle + 0x44) = scaledTime;
    *(f32 *)(vehicle + 0x48) = scaledTime;
    *(f32 *)(vehicle + 0x4C) = scaledTime;
}

