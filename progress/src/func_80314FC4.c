void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, void *);
void uvDobjGetPosm(s32, s32, void *);
void uvDobjSetFlags(s32, s32);
void mtxTranslateBy(void *, f32, f32, f32);
s32 spawnBossPart(s32, s32, s32, s32);
void setSubObjMatrix(void *, void *);
void setBossPattern(void *, s32, f32, void *);
void clearObjByteE0(void *);
void math_mtx4Identity(void *);
extern u8 sBossStepStateTable[];
extern u8 sBossStateTimeTable[];
extern u8 sPhaseModeTable[];
extern u8 sPhaseDurationTable[];
extern s32 gVehicleManager;
extern f32 D_80347304;
extern f32 D_80347308;

void func_80314FC4(u8 *boss) {
    s32 i;
    f32 sp34[4][4];

    if (*(f32 *)(boss + 0xDC0) < *(f32 *)(boss + 0xDBC)) {
        boss[0xDBA]++;
        if (boss[0xDBA] == 0x1D) {
            boss[0xDB8] = 3;
            boss[0xDBA] = 0;
            boss[0xDB9] = sPhaseModeTable[boss[0xDBA]];
            *(f32 *)(boss + 0xDBC) = 0.0f;
            *(f32 *)(boss + 0xDC0) = (f32)sPhaseDurationTable[boss[0xDBA]];
            uvDobjGetPosm(*(s32 *)(boss + 4), 0, sp34);
            uvDobjSetModel(*(s32 *)(boss + 4), 0x130);
            uvDobjSetFlags(*(s32 *)(boss + 4), 3);
            getEntityPartMatrix(*(s32 *)(boss + 4), 0, sp34);
            for (i = 4; i < 9; i++) {
                spawnBossPart(gVehicleManager, *(s32 *)(boss + 4), i + 2, *(s32 *)(boss + 0x14));
            }
            math_mtx4Identity(sp34);
            mtxTranslateBy(sp34, 0.0f, 10.0f, -5.0f);
            setSubObjMatrix(boss + 0x2AC, sp34);
            setSubObjMatrix(boss + 0x768, sp34);
            setSubObjMatrix(boss + 0xC24, sp34);
        }
        boss[0xDB9] = sBossStepStateTable[boss[0xDBA]];
        if (boss[0xDB9] == 7) {
            setBossPattern(boss + 0x1A4, 3, 0.0f, 0);
        } else {
            clearObjByteE0(boss + 0x1A4);
        }
        if (boss[0xDB9] == 3) {
            *(f32 *)(boss + 0xDC4) = D_80347304;
        } else if (boss[0xDB9] == 5) {
            *(f32 *)(boss + 0xDC4) = 0.0f;
        } else if (boss[0xDB9] == 6) {
            *(f32 *)(boss + 0xDC4) = D_80347308;
        }
        if (boss[0xDB9] == 8) {
            *(f32 *)(boss + 0xDD0) = 0.0f;
        }
        *(f32 *)(boss + 0xDBC) = 0.0f;
        *(f32 *)(boss + 0xDC0) = (f32)sBossStateTimeTable[boss[0xDB9]];
        *(f32 *)(boss + 0xDD0) = 0.0f;
    }
}
