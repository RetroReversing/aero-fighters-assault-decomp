#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjFreeId(s32);
void noopObjHandler(void);

/* Frees the object's display-object id at +4 if it has one, then resets the sub-objects held in its slots at +0x508 and +0x418. */ void func_802B2124(s8 *obj) {
    s32 dobjId;
    void *slotA;
    void *slotB;

    noopObjHandler();
    dobjId = *(s32 *)(obj + 4);
    if (dobjId != 0xFFFF) {
        uvDobjFreeId(dobjId);
        *(s32 *)(obj + 4) = 0xFFFF;
    }
    slotA = *(void **)(obj + 0x508);
    (*(void (**)(void *, f32))((s8 *)slotA + 0x54))(obj + *(s16 *)((s8 *)slotA + 0x50) + 0x458, 0.0f);
    slotB = *(void **)(obj + 0x418);
    (*(void (**)(void *, f32))((s8 *)slotB + 0x54))(obj + *(s16 *)((s8 *)slotB + 0x50) + 0x368, 0.0f);
}
