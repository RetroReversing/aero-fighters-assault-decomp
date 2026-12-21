#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *acquireSecondaryPoolSlot(s32, s32, s32, s32, void *);
extern s32 D_80326224;
typedef struct Obj Obj;
typedef struct { char pad[0x70]; s16 o70; s16 p72; void (*f74)(Obj *, s32, s32); char pad2[0xA8-0x78]; s16 oA8; s16 pAA; void (*fAC)(Obj *, s32); } VT;
struct Obj { char pad[0x1A0]; VT *vt; };
Obj *func_802AB4F0(s32 arg0, s32 arg1) {
    Obj *o;
    o = acquireSecondaryPoolSlot(arg0 + 0x6F94, arg0 + 0x6FB8, 9, arg0 + 0x6FB9, &D_80326224);
    if (o != NULL) {
        o->vt->f74((Obj *)(o->vt->o70 + (u8 *)o), arg1, 0);
        o->vt->fAC((Obj *)(o->vt->oA8 + (u8 *)o), 1);
    }
    return o;
}

