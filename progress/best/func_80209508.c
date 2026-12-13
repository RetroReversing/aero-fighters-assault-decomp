extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern f32 *gHitPosArray;
extern u16 gHitQueryCapacity;
extern char sUvDbSortHitsTooManyHitsMsg[];
void func_80231A24(char *);

void func_80209508(void) {
    s32 i;
    s32 j;
    s32 count;
    s32 idTmp;
    f32 keyI;
    f32 v0a;
    f32 v1a;
    f32 v2a;

    if ((count = gHitCount) >= gHitQueryCapacity) {
        func_80231A24(sUvDbSortHitsTooManyHitsMsg);
        return;
    }
    for (i = 0; i < count; i++) {
        for (j = i; j < count; j++) {
            if (gHitScoreArray[j] < gHitScoreArray[i]) {
                idTmp = gHitIdArray[i];
                keyI = gHitScoreArray[i];
                v0a = *(f32 *)((s8 *)gHitPosArray + i * 12);
                v1a = *(f32 *)((s8 *)gHitPosArray + i * 12 + 4);
                v2a = *(f32 *)((s8 *)gHitPosArray + i * 12 + 8);
                gHitIdArray[i] = gHitIdArray[j];
                gHitScoreArray[i] = gHitScoreArray[j];
                *(f32 *)((s8 *)gHitPosArray + i * 12) = *(f32 *)((s8 *)gHitPosArray + j * 12);
                *(f32 *)((s8 *)gHitPosArray + i * 12 + 4) = *(f32 *)((s8 *)gHitPosArray + j * 12 + 4);
                *(f32 *)((s8 *)gHitPosArray + i * 12 + 8) = *(f32 *)((s8 *)gHitPosArray + j * 12 + 8);
                gHitIdArray[j] = idTmp;
                gHitScoreArray[j] = keyI;
                *(f32 *)((s8 *)gHitPosArray + j * 12) = v0a;
                *(f32 *)((s8 *)gHitPosArray + j * 12 + 4) = v1a;
                *(f32 *)((s8 *)gHitPosArray + j * 12 + 8) = v2a;
                count = gHitCount;
            }
        }
    }
    if (count != 0) {
        do { } while (0);
        do {
            v1a = gHitScoreArray[count - 1];
            count = count - 1;
            if (v1a != 2.0f) {
                break;
            }
            gHitCount = count;
        } while (count != 0);
    }
}
