#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to allocDefaultSubObjectAlt (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
s32 initSubObjectAlt2Defaults(void *);
extern s32 D_80335ADC;
extern f32 D_803477FC;

/* Second alternate of allocDefaultSubObject: uses the given 0xF0-byte block, or allocates one if NULL; sets its default fields, runs its own post-init call, and returns the block. */ void *func_8031D9FC(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xF0), obj != NULL))) {
        initSubObjectBlock(obj);
        *(s32 *)((s8 *)obj + 0xB4) = 0;
        *(s16 *)((s8 *)obj + 0xBC) = 8;
        *(s32 **)((s8 *)obj + 0xB8) = &D_80335ADC;
        *(s16 *)((s8 *)obj + 0xE4) = 1;
        *(s16 *)((s8 *)obj + 0xE6) = 0x32;
        *(f32 *)((s8 *)obj + 0xD4) = 15.0f;
        *(f32 *)((s8 *)obj + 0x64) = 15.0f;
        *(f32 *)((s8 *)obj + 0xE0) = D_803477FC;
        initSubObjectAlt2Defaults(obj);
    }
    return obj;
}

