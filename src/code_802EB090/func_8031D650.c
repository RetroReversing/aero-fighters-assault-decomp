#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_8031C3FC(void *);
s32 func_8031D738(void *);
extern s32 D_803337F0;
extern s32 func_8028A440;

void *func_8031D650(void *arg0) {

    if ((arg0 != NULL) || (arg0 = SystemHeap_Malloc(0x258), (arg0 != NULL))) {
        func_8031C3FC(arg0);
        
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xF0, 0x1E, 0xC, &func_8028A440);
        *(void **)((u8 *)arg0 + 0xB4) = ((u8 *)arg0 + 0xF0);
        *(s16 *)((u8 *)arg0 + 0xBC) = 9;
        *(s32 **)((u8 *)arg0 + 0xB8) = &D_803337F0;
        *(s16 *)((u8 *)arg0 + 0xE4) = 0;
        *(s16 *)((u8 *)arg0 + 0xE6) = 0x1E;
        *(f32 *)((u8 *)arg0 + 0xD4) = 2.0f;
        *(f32 *)((u8 *)arg0 + 0x64) = 2.0f;
        *(f32 *)((u8 *)arg0 + 0xE0) = 2.0f;
        func_8031D738(arg0);
    }
    return arg0;
}

