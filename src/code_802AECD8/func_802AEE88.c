#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80211B08(s32, f32, f32, void *);
s32 func_802129F4(s32, s32, f32, f32, void *, void *);
s32 debugPrintf();
s32 func_80308728();
extern char D_803265D0[];

/* Returns the largest value reported for the current stage at (xPos, zPos): the stage index is looked up from obj+0x65FC, each entry is queried with func_802129F4, and 0 is returned when there is no current stage or an invalid stage index. */ f32 func_802AEE88(void *obj, f32 xPos, f32 zPos) {
    u8 count;
    s32 stageIdx;
    f32 value;
    s32 var_s0;
    s32 *list;
    s32 i;
    s32 cnt;
    f32 maxValue;
    s32 extra;

    { s32 curStage ; curStage = *(s32 *)((s8 *)obj + 0x65FC);
    maxValue = 0.0f;
    if (curStage == 0) {
        debugPrintf(D_803265D0);
        return 0.0f;
    }
    stageIdx = func_80308728(curStage);
    if (stageIdx != -1) {
        count = func_80211B08(stageIdx, xPos, zPos, &list);
        if (count != 0) {
            for (i = 0; i < count; i++) {
                func_802129F4(stageIdx, list[i], xPos, zPos, &value, &extra);
                if (maxValue < value) {
                    maxValue = value;
                }
            }
        }
    }
    return maxValue;
} }

