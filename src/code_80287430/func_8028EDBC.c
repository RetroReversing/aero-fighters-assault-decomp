#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjFreeId(s32);
void stopObjEmitters(void *);

/* Frees the object's three dobj ids (if set), stops two sub-object effects, then stops its emitters. */
void func_8028EDBC(u8 *obj) {
    s32 dobjId;
    s32 dobjIdB;

    dobjId = *(s32 *)(obj + 0x63C);
    if (dobjId != 0xFFFF) {
        uvDobjFreeId(dobjId);
    }
    dobjIdB = *(s32 *)(obj + 0x414);
    if (dobjIdB != 0xFFFF) {
        uvDobjFreeId(dobjIdB);
    }
    dobjIdB = *(s32 *)(obj + 0x638);
    if (dobjIdB != 0xFFFF) {
        uvDobjFreeId(dobjIdB);
    }
    {
        void **v = *(void ***)(obj + 0x508);
        ((void (*)(void *, f32))(*(s32 *)((u8 *)v + 0x54)))((u8 *)obj + *(s16 *)((u8 *)v + 0x50) + 0x458, 0.0f);
    }
    {
        void **v = *(void ***)(obj + 0x5F8);
        ((void (*)(void *, f32))(*(s32 *)((u8 *)v + 0x54)))((u8 *)obj + *(s16 *)((u8 *)v + 0x50) + 0x548, 0.0f);
    }
    stopObjEmitters(obj);
}
