#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjFreeId(s32);
void clearObjectLists(s32);
extern s32 gSlotBase;

/* Frees the three dobj ids of the briefing object, resets its two attached parts to zero, and clears the object lists. */ void func_8028ED3C(s8 *obj) {
    void *partVtbl;
    void *partVtbl2;

    uvDobjFreeId(*(s32 *)(obj + 0x63C));
    uvDobjFreeId(*(s32 *)(obj + 0x414));
    uvDobjFreeId(*(s32 *)(obj + 0x638));
    partVtbl = *(void **)(obj + 0x508);
    (*(void (**)(void *, f32))((s8 *)partVtbl + 0x54))(obj + *(s16 *)((s8 *)partVtbl + 0x50) + 0x458, 0.0f);
    partVtbl2 = *(void **)(obj + 0x5F8);
    (*(void (**)(void *, f32))((s8 *)partVtbl2 + 0x54))(obj + *(s16 *)((s8 *)partVtbl2 + 0x50) + 0x548, 0.0f);
    clearObjectLists(gSlotBase);
}
