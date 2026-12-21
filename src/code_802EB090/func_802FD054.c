#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *D_803448F0;
void math_mtx4Identity(void *);
void *SystemHeap_Malloc(s32, void *);

/* Allocates a 0xB0-byte vehicle part if none is given, then sets its vtable, identity matrix, unset id (-1), and unit scale. */ void *func_802FD054(void *part) {
    if ((part != NULL) || ((part = SystemHeap_Malloc(0xB0, part)) != NULL)) {
        *(void **)((s8 *)part + 0xAC) = &D_803448F0;
        math_mtx4Identity((s8 *)part + 4);
        *(s16 *)((s8 *)part + 0x84) = -1;
        *(s8 *)((s8 *)part + 0xA9) = 1;
        *(f32 *)((s8 *)part + 0x88) = 1.0f;
        *(f32 *)((s8 *)part + 0x8C) = 1.0f;
        *(f32 *)((s8 *)part + 0x90) = 1.0f;
        *(f32 *)((s8 *)part + 0x94) = 1.0f;
    }
    return part;
}

