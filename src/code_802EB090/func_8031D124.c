#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initParticleDefaults(void *);
extern s32 gParticleSubObjectVtable;
extern f32 gParticleSubObjectDefault;

/* Initializes a 0xF0-byte particle sub-object in place, or allocates one when obj is NULL: sets its vtable and default fields, then sets up its particle defaults. */ void *func_8031D124(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0)) != NULL)) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &gParticleSubObjectVtable;
        *(s16 *)((s8 *)obj + 0xE4) = 0;
        *(s16 *)((s8 *)obj + 0xE6) = 0xF;
        *(f32 *)((s8 *)obj + 0xD4) = 2.5f;
        *(f32 *)((s8 *)obj + 0x64) = 2.5f;
        *(f32 *)((s8 *)obj + 0xE0) = gParticleSubObjectDefault;
        initParticleDefaults(obj);
    }
    return obj;
}
