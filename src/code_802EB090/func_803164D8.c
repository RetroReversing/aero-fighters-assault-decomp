#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 removeObjFxRecord(void *, f32);

/* Releases an object's fx slot: clears its slot flag (+0x1B4), frees its sub-block through the owner's vtable (+0x100), then removes its fx record. */
void func_803164D8(u8 *obj, s32 arg1) {
    void *owner;

    owner = *(void **)(obj + 0x100);
    *(s16 *)(obj + 0x1B4) = 0;
    (*(void (**)(void *, s32, void *))((s8 *)owner + 0x7C))((*(s16 *)((s8 *)owner + 0x78)) + obj + 0x50, arg1, obj);
    removeObjFxRecord(obj + 0x50, 0.0f);
}

