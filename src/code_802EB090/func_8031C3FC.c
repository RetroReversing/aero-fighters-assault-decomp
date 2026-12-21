#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_8031A4DC(void *);
s32 math_mtx4Identity(void *, void *);
extern s32 gSubObjectVtable;
extern f32 gSubObjectLimit;

/* Initializes a 0xF0-byte sub-object in place, or allocates one when obj is NULL: sets its vtable, default state fields and identity matrix, and returns it. */ void *func_8031C3FC(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0)) != NULL)) {
        func_8031A4DC(obj);
        *(s32 **)((s8 *)obj + 0xB0) = &gSubObjectVtable; *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(f32 *)((s8 *)obj + 0xC0) = 0.0f;
        *(f32 *)((s8 *)obj + 0xC8) = gSubObjectLimit;
        *(s8 *)((s8 *)obj + 0xEA) = 1;
        *(s16 *)((s8 *)obj + 0xEE) = 0;
        *(s8 *)((s8 *)obj + 0xEC) = 0;
        *(s16 *)((s8 *)obj + 0xE8) = 0;
        *(f32 *)((s8 *)obj + 0xDC) = 0.0f;
        *(f32 *)((s8 *)obj + 0xD8) = 0.0f;
        *(f32 *)((s8 *)obj + 0xD0) = 0.0f;
        math_mtx4Identity((s8 *)obj + 4, obj);
    }
    return obj;
}
