#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void clearSpriteSlot(s32);
void func_80205E0C(s32, s32, void *);
s32 initSelectorTable(void *);
extern u8 gCraftSideFlag;
extern s8 D_80348B9A;

void func_80296714(void *arg0) {
    s32 temp_a1;
    s8 *temp_v0;

    clearSpriteSlot(*(s32 *)((s8 *)arg0 + 0x5B44));
    *(s32 *)((s8 *)arg0 + 0x5B44) = -1;
    D_80348B9A = *(s32 *)((s8 *)arg0 + 0x5B3C);
    temp_a1 = *(s32 *)((s8 *)arg0 + 0x5B38);
    temp_v0 = *(s8 **)((s8 *)arg0 + 0x5B34);
    *(s32 *)(temp_v0 + 0x7168) = temp_a1;
    if (temp_a1 >= 0) {
        func_80205E0C(0, temp_a1, arg0);
    }
    gCraftSideFlag = *(u8 *)((s8 *)arg0 + 0x5B20);
    initSelectorTable(*(s8 **)((s8 *)arg0 + 0x5B34) + 0x8F4);
}
