#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 resetSubObjectFields(void *);
extern s32 D_8032CE40;
extern s32 func_8028A440;

void *func_8031C9C8(void *arg0) {

    if ((arg0 != NULL) || (arg0 = SystemHeap_Malloc(0x258), (arg0 != NULL))) {
        initSubObjectBlock(arg0);
        systemHeapForEachBlock((u8 *)arg0 + 0xF0, 0x1E, 0xC, &func_8028A440);
        *(void **)((u8 *)arg0 + 0xB4) = (u8 *)arg0 + 0xF0;
        *(s16 *)((u8 *)arg0 + 0xBC) = 9;
        *(s32 **)((u8 *)arg0 + 0xB8) = &D_8032CE40;
        *(s16 *)((u8 *)arg0 + 0xE4) = 1;
        *(s16 *)((u8 *)arg0 + 0xE6) = 0x1E;
        *(f32 *)((u8 *)arg0 + 0xD4) = 0.5f;
        *(f32 *)((u8 *)arg0 + 0x64) = 0.5f;
        *(f32 *)((u8 *)arg0 + 0xE0) = 8.0f;
        resetSubObjectFields(arg0);
    }
    return arg0;
}
