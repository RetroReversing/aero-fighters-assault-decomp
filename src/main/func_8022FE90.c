#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u16 *func_8022FB4C(u32 arg0);
void func_80231A24(void *a0, s32 a1);
extern void *gChanState;
extern char sUvSobjModelNotInDatasetFmt[];
extern char sUvSobjModelNewDifferentHeirarchyFmt[];

void func_8022FE90(u32 arg0, s32 arg1)
{
    u16 *temp_v0;
    s32 *temp_v1;

    temp_v0 = func_8022FB4C(arg0);
    if (temp_v0 == NULL)
    {
        return;
    }
    if (arg1 == 0xFFFF)
    {
        *temp_v0 = arg1;
        return;
    }
    temp_v1 = (s32 *)(*(s32 **)((u8 *)gChanState + 0x1C))[arg1];
    if (temp_v1 == NULL)
    {
        func_80231A24(sUvSobjModelNotInDatasetFmt, arg1);
        return;
    }
    if (*(u8 *)((u8 *)((s32 *)temp_v1[2]) + 4) != *(u8 *)((u8 *)((s32 *)((s32 *)(*(s32 **)((u8 *)gChanState + 0x1C))[*temp_v0])[2]) + 4))
    {
        func_80231A24(sUvSobjModelNewDifferentHeirarchyFmt, arg1);
        return;
    }
    *temp_v0 = arg1;
}

