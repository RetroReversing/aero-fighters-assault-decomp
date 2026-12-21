#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initAuxSubObjectParams(void *);
extern s32 gAuxSubObjectVtable;
extern f32 D_8034780C;
extern f32 D_80347810;

/* Initializes a 0xF0-byte auxiliary sub-object in place, or allocates one when obj is NULL: sets its vtable and default scale fields, then runs its setup. */ void *func_8031DC5C(void *obj) {
    f32 scale;
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0)) != NULL)) {
        initSubObjectBlock(obj);
        scale = D_8034780C;
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &gAuxSubObjectVtable;
        *(s16 *)((s8 *)obj + 0xE4) = 1;
        *(s16 *)((s8 *)obj + 0xE6) = 1;
        *(f32 *)((s8 *)obj + 0xD4) = scale;
        *(f32 *)((s8 *)obj + 0x64) = scale;
        *(f32 *)((s8 *)obj + 0xE0) = D_80347810;
        initAuxSubObjectParams(obj);
    }
    return obj;
}
