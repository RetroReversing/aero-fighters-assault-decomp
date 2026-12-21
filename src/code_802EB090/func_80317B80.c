#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Runs one step of an object's class handler: an alternate handler when the object's flag at 0x1D is set, otherwise the class update handler unless the class predicate says the object is ready. */ void func_80317B80(u8 *obj, f32 x, f32 y) {
    void *classDesc;
    void *classDescPred;
    void *classDescUpdate;

    if (*(u8 *)(obj + 0x1D) != 0) {
        classDesc = *(void **)(obj + 0x1A0);
        (*(void (**)(void *, f32, f32, void *))((s8 *)classDesc + 0x2C))(obj + *(s16 *)((s8 *)classDesc + 0x28), x, y, obj);
        return;
    }
    if ((*(s32 *)(obj + 0xD8) != 0) || (classDescPred = *(void **)(obj + 0x1A0), (*(s32 (**)(void *))((s8 *)classDescPred + 0x94))(obj + *(s16 *)((s8 *)classDescPred + 0x90)) == 0)) {
        classDescUpdate = *(void **)(obj + 0x1A0);
        (*(void (**)(void *, f32, f32, void *))((s8 *)classDescUpdate + 0x24))(obj + *(s16 *)((s8 *)classDescUpdate + 0x20), x, y, obj);
    }
}
