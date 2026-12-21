#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *acquireSecondaryPoolSlot(s32, s32, s32, s32, void *);
extern s32 D_80326224;
typedef struct Obj Obj;
typedef struct { char pad[0x70]; s16 o70; s16 p72; void (*f74)(Obj *, s32, s32); char pad2[0xA8-0x78]; s16 oA8; s16 pAA; void (*fAC)(Obj *, s32); } VT;
struct Obj { char pad[0x1A0]; VT *vt; };
/* Takes a free plane object from the owner's 9-slot pool, initializes it with kind, activates it, and returns it (NULL if the pool is full). */ Obj *func_802AB4F0(s32 owner, s32 kind) {
    Obj *obj;
    obj = acquireSecondaryPoolSlot(owner + 0x6F94, owner + 0x6FB8, 9, owner + 0x6FB9, &D_80326224);
    if (obj != NULL) {
        obj->vt->f74((Obj *)(obj->vt->o70 + (u8 *)obj), kind, 0);
        obj->vt->fAC((Obj *)(obj->vt->oA8 + (u8 *)obj), 1);
    }
    return obj;
}

