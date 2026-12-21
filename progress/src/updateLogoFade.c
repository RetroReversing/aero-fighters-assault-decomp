void applySpriteProps(s32, ...);
u8 playMusicTrack(void *, s32, f32);
extern f32 fadeCurveTable[];
extern u8 sMusicVolumeLevel;

typedef struct {
    u8 pad_0[0x74];
    s32 musicBase;
    s32 fadeBrightness;
    s32 spriteA;
    s32 spriteB;
    f32 timer;
    u8 fadeAActive;
    u8 fadeBActive;
    u8 pad_8A[2];
    f32 fadeA;
    f32 fadeB;
    u8 pad_94[0x20];
    u8 musicStarted;
} LogoStage;

/* Logo intro update: fades sprite A in once fade B has reached 10, fades sprite B in every frame, and starts the logo music once the time step is past 1.5. Returns 0 once the timer reaches 255. */
s32 updateLogoFade(LogoStage *stage, f32 timeStep, f32 unusedArg) {
    s32 ret = 1;
    u8 flag;
    f32 v;

    if (stage->fadeB < 10.0f) {
        flag = 0;
    } else {
        flag = 1;
    }
    stage->fadeAActive = flag;
    if (stage->timer >= 255.0f) {
        ret = 0;
    }
    if (stage->fadeAActive != 0) {
        v = ((stage->fadeA + 1.5f) < 254.0f) ? (stage->fadeA + 1.5f) : 254.0f;
        stage->fadeA = v;
        stage->fadeBrightness = (s32)fadeCurveTable[(s32)v];
        applySpriteProps(stage->spriteA, 7, stage->fadeBrightness, stage->fadeBrightness, stage->fadeBrightness, 0xFF, 0);
    }
    if (stage->fadeBActive != 0) {
        v = ((stage->fadeB + 2.0f) < 254.0f) ? (stage->fadeB + 2.0f) : 254.0f;
        stage->fadeB = v;
        stage->fadeBrightness = (s32)fadeCurveTable[(s32)v];
        applySpriteProps(stage->spriteB, 7, stage->fadeBrightness, stage->fadeBrightness, stage->fadeBrightness, 0xFF, 0);
    }
    if ((timeStep > 1.5f) && (stage->musicStarted == 0)) {
        f32 volTable[7] = { 0.0f, 0.15f, 0.3f, 0.45f, 0.66f, 0.85f, 1.0f };
        f32 vol = volTable[sMusicVolumeLevel];
        playMusicTrack((void *)(stage->musicBase + 0x6B8), 1, vol);
        stage->musicStarted = 1;
    }
    return ret;
}
