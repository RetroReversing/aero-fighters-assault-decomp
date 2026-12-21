#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
s32 destroySubObject(void *, s32);
void SystemHeap_Free(void *);
void SystemHeap_RunBlockFunc1Reverse(void *, s32, s32, s32 (*)(void *, s32), s32, s32);
s32 releasePartObj(void *, s32);
s32 teardownObjBase(void *, s32);
s32 destroyDerivedSubObjAndFreeAlt(void *, s32);
extern s32 gPartVtable;

/* Tears down an actor: frees its dobj id and its sub-object lists, then frees the actor block itself when bit 0 of flags is set. */ void func_80315CF8(u8 *actor, s32 flags) {
    s32 (*fn)(void *, s32);

    if (actor != NULL) {
        *(s32 *)(actor + 0x1A0) = (s32)&gPartVtable;
        uvDobjFreeId(*(s32 *)(actor + 4));
        ((s32 (*)(void *, f32))(*(s32 *)((u8 *)*(void **)(actor + 0xEA4) + 0x54)))(*(s16 *)((u8 *)*(void **)(actor + 0xEA4) + 0x50) + actor + 0xDF4, 0.0f);
        destroyDerivedSubObjAndFreeAlt(actor + 0xDF4, 2);
        destroySubObject(actor + 0xC24, 2);
        fn = destroySubObject;
        SystemHeap_RunBlockFunc1Reverse(actor + 0x768, 3, 0x194, fn, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(actor + 0x2AC, 3, 0x194, fn, 0, 0);
        releasePartObj(actor + 0x1A4, 2);
        teardownObjBase(actor, 0);
        if (flags & 1) {
            SystemHeap_Free(actor);
        }
    }
}

