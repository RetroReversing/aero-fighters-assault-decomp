#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u16 *sobjFromId(u32 sobjId);
void debugPrintf(void *a0, s32 a1);
extern void *chanState;
extern char sUvSobjModelNotInDatasetFmt[];
extern char sUvSobjModelNewDifferentHeirarchyFmt[];

/* Sets a special object's model index. Ignores unknown ids, refuses a model that is missing from the dataset or whose skeleton differs from the current one. */
void func_8022FE90(u32 sobjId, s32 modelId)
{
    u16 *sobj;
    s32 *model;

    sobj = sobjFromId(sobjId);
    if (sobj == NULL)
    {
        return;
    }
    if (modelId == 0xFFFF)
    {
        *sobj = modelId;
        return;
    }
    model = (s32 *)(*(s32 **)((u8 *)chanState + 0x1C))[modelId];
    if (model == NULL)
    {
        debugPrintf(sUvSobjModelNotInDatasetFmt, modelId);
        return;
    }
    if (*(u8 *)((u8 *)((s32 *)model[2]) + 4) != *(u8 *)((u8 *)((s32 *)((s32 *)(*(s32 **)((u8 *)chanState + 0x1C))[*sobj])[2]) + 4))
    {
        debugPrintf(sUvSobjModelNewDifferentHeirarchyFmt, modelId);
        return;
    }
    *sobj = modelId;
}
