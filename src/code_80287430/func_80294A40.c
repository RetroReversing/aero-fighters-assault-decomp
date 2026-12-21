#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *getObjectSlot(s32, s32);
void *getAuxSlot(s32, s32);
f32 getActorDistSq(void *);
void setSubObjectLink(void *, ...);
void setObjectAngle(void *, f32);
void setObjectPosition(void *, f32, f32, f32);

/* Initialises the two sub-objects of parent (at +0x74 and +0x78) from the slot table at base, then clears their flags, and returns 1 after linking them. */ s32 func_80294A40(u8 *parent, s32 base, s32 arg2, s32 arg3) {
    u8 *slotA;
    u8 *slotB;
    void *ops;

    *(void **)(parent + 0x74) = getObjectSlot(base, 1);
    *(void **)(parent + 0x78) = getObjectSlot(base, 2);
    ops = *(void **)(*(u8 **)(parent + 0x74) + 0x1A0);
    ((void (*)(void *, s32, void *))(*(void **)((u8 *)ops + 0xB4)))(*(u8 **)(parent + 0x74) + *(s16 *)((u8 *)ops + 0xB0), 4, *(u8 **)(parent + 0x74));
    setObjectPosition(*(void **)(parent + 0x74), -1000.0f, 0.0f, 400.0f);
    setObjectAngle(*(void **)(parent + 0x74), 270.0f);
    ops = *(void **)(parent + 0x74);
    *(s8 *)((u8 *)ops + 0x968) = 0;
    slotA = getAuxSlot(base, 1);
    *(s32 *)(slotA + 0x78) = *(s32 *)(slotA + 0x78) & ~0x4118;
    ops = *(void **)(*(u8 **)(parent + 0x78) + 0x1A0);
    ((void (*)(void *, s32, void *))(*(void **)((u8 *)ops + 0xB4)))(*(u8 **)(parent + 0x78) + *(s16 *)((u8 *)ops + 0xB0), 3, *(u8 **)(parent + 0x78));
    setObjectPosition(*(void **)(parent + 0x78), 1000.0f, 0, 400.0f);
    setObjectAngle(*(void **)(parent + 0x78), 90.0f);
    ops = *(void **)(parent + 0x78);
    *(s8 *)((u8 *)ops + 0x968) = 0;
    slotB = getAuxSlot(base, 2);
    *(s32 *)(slotB + 0x78) = *(s32 *)(slotB + 0x78) & ~0x4118;
    if (getActorDistSq(*(void **)(parent + 0x14)) >= 3600.0f) {
        *(s32 *)(slotA + 0x78) = *(s32 *)(slotA + 0x78) & ~4;
        *(s32 *)(slotB + 0x78) = *(s32 *)(slotB + 0x78) & ~4;
    }
    setSubObjectLink(slotA, slotB);
    setSubObjectLink(slotB);
    return 1;
}

