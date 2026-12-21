extern void setChanEnvId(s32, s32);
extern s32 loadLevelDs(s32);
extern void debugPrintf(s32 *, ...);
extern void initCompanyLogoSprites(void *);
extern void setObjFloat32AC(void *, f32);
extern f32 powFloatInt(f32, s16);
extern s32 fillTileMap(s32, s32, s32);
extern s32 D_8032392C;
extern f32 D_8033F480;
f32 fadeCurveTable[255];

/* Sets up the company logo stage: saves the slot state and marks it as 9, resets the fade values, and fills fadeCurveTable with a normalised cubic ramp. */ s32 initCompanyLogoStage(void *stage, void *slotBase, s32 unusedArg) {
    f32 unitScale;
    f32 curveStep;
    s32 i;
    f32 curveT;

    unitScale = 1.0f;
    curveStep = 0.0138f;
    *(void **)((s8 *)stage + 0x74) = slotBase;
    curveT = curveStep;
    loadLevelDs(0x33);
    loadLevelDs(7);
    *(s32 *)((s8 *)stage + 0xB0) = *(s32 *)((s8 *)*(void **)((s8 *)stage + 0x74) + 0x7168);
    *(s32 *)((s8 *)*(void **)((s8 *)stage + 0x74) + 0x7168) = 9;
    setChanEnvId(0, 9);
    setObjFloat32AC(*(void **)((s8 *)stage + 0x74), 8.0f);
    *(s8 *)((s8 *)stage + 0x88) = 0;
    *(s8 *)((s8 *)stage + 0x89) = 0;
    i = 0;
    *(f32 *)((s8 *)stage + 0x8C) = 0.0f;
    *(f32 *)((s8 *)stage + 0x90) = 0.0f;
    *(f32 *)((s8 *)stage + 0x84) = 0.0f;
    do {
        fadeCurveTable[i++] = powFloatInt(curveT, 3) * unitScale;
        curveT += curveStep;
    } while (i < 255);
    for (i = 0; i < 255; i++) {
        fadeCurveTable[i] = fadeCurveTable[i] / fadeCurveTable[254];
        fadeCurveTable[i] = fadeCurveTable[i] * 255.0f;
    }
    *(f32 *)((s8 *)stage + 0x94) = unitScale;
    *(s8 *)((s8 *)stage + 0xB4) = 0;
    *(f32 *)((s8 *)stage + 0x98) = -1.0f;
    initCompanyLogoSprites(stage);
    debugPrintf(&D_8032392C);
    fillTileMap(0, 0, 0);
    return 1;
}
