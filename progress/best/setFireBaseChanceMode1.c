s32 getObjectSlot(s32, s32);
f32 getStatCurrent(s32);
f32 getStatMax(s32);
extern s32 gSlotBase;
extern f32 gFireBaseChanceMode1;
extern u8 sGameMode;
extern f32 D_803465C0;
extern f32 D_803465C4;
extern f32 D_803465C8;
extern u8 gCoinPresetIndex;

void setFireBaseChanceMode1(void) {
    s32 clamped;
    f32 coinTerm;
    f32 healthTerm;
    f32 modeTerm;

    clamped = sGameMode;
    if (clamped >= 7) {
        clamped = 6;
    }
    modeTerm = (f32)(clamped - 1) * D_803465C0;
    coinTerm = (f32)(gCoinPresetIndex - 1) * 0.5f;
    if (sGameMode < 15) {
        s32 slot = getObjectSlot(gSlotBase, 1); f32 max = getStatMax(getObjectSlot(gSlotBase, 1));
        healthTerm = ((getStatCurrent(slot) / max) - D_803465C4) * D_803465C8;
    } else {
        healthTerm = 1.0f;
    }
    coinTerm *= 40.0f;
    if (healthTerm < 0.0f) {
        healthTerm = 0.0f;
    }
    gFireBaseChanceMode1 = (modeTerm * 40.0f + coinTerm + healthTerm * 20.0f) / 100.0f;
}
