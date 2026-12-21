#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern f32 *gHitPosArray;
extern u16 gHitQueryCapacity;
extern char sUvDbSortHitsTooManyHitsMsg[];
void debugPrintf(char *);

/* Sorts the hit list by ascending score (ids and positions move together), then drops trailing hits whose score is 2.0; refuses when the list is full. */ void func_80209508(void) {
    s32 i;
    s32 j;
    s32 idTmp;
    f32 scoreTmp;
    f32 posXTmp;
    f32 posYTmp;
    f32 posZTmp;

    if (gHitCount >= gHitQueryCapacity) {
        debugPrintf(sUvDbSortHitsTooManyHitsMsg);
        return;
    }
    for (i = 0; i < gHitCount; i++) {
        for (j = i; j < gHitCount; j++) {
            if (gHitScoreArray[j] < gHitScoreArray[i]) {
                idTmp = gHitIdArray[i];
                scoreTmp = gHitScoreArray[i];
                posXTmp = *(f32 *)((s8 *)gHitPosArray + i * 12);
                posYTmp = *(f32 *)((s8 *)gHitPosArray + i * 12 + 4);
                posZTmp = *(f32 *)((s8 *)gHitPosArray + i * 12 + 8);
                gHitIdArray[i] = gHitIdArray[j];
                gHitScoreArray[i] = gHitScoreArray[j];
                *(f32 *)((s8 *)gHitPosArray + i * 12) = *(f32 *)((s8 *)gHitPosArray + j * 12);
                *(f32 *)((s8 *)gHitPosArray + i * 12 + 4) = *(f32 *)((s8 *)gHitPosArray + j * 12 + 4);
                *(f32 *)((s8 *)gHitPosArray + i * 12 + 8) = *(f32 *)((s8 *)gHitPosArray + j * 12 + 8);
                gHitIdArray[j] = idTmp;
                gHitScoreArray[j] = scoreTmp;
                *(f32 *)((s8 *)gHitPosArray + j * 12) = posXTmp;
                *(f32 *)((s8 *)gHitPosArray + j * 12 + 4) = posYTmp;
                *(f32 *)((s8 *)gHitPosArray + j * 12 + 8) = posZTmp;
            }
        }
    }
    while (gHitCount != 0) {
        if (gHitScoreArray[gHitCount - 1] != 2.0f) {
            break;
        }
        gHitCount--;
    }
}

