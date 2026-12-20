#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_8031C3FC(void *);
s32 func_8031DE74(void *);
extern s32 D_8033810C;
extern s32 func_8028A440;

void *func_8031DD80(void *arg0) {
    if ((arg0 != NULL) || (arg0 = SystemHeap_Malloc(0x5A0), (arg0 != NULL))) {
        func_8031C3FC(arg0);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xF0, 0x64, 0xC, &func_8028A440);
        *(void **)((u8 *)arg0 + 0xB4) = ((u8 *)arg0 + 0xF0);
        *(s16 *)((u8 *)arg0 + 0xBC) = 9;
        *(s32 **)((u8 *)arg0 + 0xB8) = &D_8033810C;
        *(s16 *)((u8 *)arg0 + 0xE4) = 1;
        *(s16 *)((u8 *)arg0 + 0xE6) = 0x64;
        *(f32 *)((u8 *)arg0 + 0xD4) = 15.0f;
        *(f32 *)((u8 *)arg0 + 0x64) = 15.0f;
        *(f32 *)((u8 *)arg0 + 0xE0) = 0.06666667f;
        func_8031DE74(arg0);
    }
    return arg0;
}

