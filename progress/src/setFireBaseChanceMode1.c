s32 getObjectSlot(s32, s32);
f32 getStatCurrent(s32);
f32 getStatMax(s32);
extern s32 gSlotBase;
extern f32 gFireBaseChanceMode1;
extern u8 sGameMode;
extern f32 fireBaseModeStep;
extern f32 fireBaseHealthOffset;
extern f32 fireBaseHealthScale;
extern u8 gCoinPresetIndex;

/* Recomputes gFireBaseChanceMode1 from the game mode, the coin preset index and the first base slot's health fraction. */ void setFireBaseChanceMode1(void) {
    s32 modeIndex;
    f32 coinTerm;
    f32 healthTerm;
    f32 limit;
    s32 pad0;
    s32 slot;
    s32 pad1;
    s32 pad2;
    f32 maxHealth;
    s32 pad3;
    f32 modeTerm;
    s32 pad4;

    modeIndex = sGameMode;
    if (modeIndex >= 7) {
        modeIndex = 6;
    }
    modeTerm = (f32)(modeIndex - 1) * fireBaseModeStep;
    coinTerm = (f32)(gCoinPresetIndex - 1) * 0.5f;
    if (sGameMode < 15) {
        slot = getObjectSlot(gSlotBase, 1); maxHealth = getStatMax(getObjectSlot(gSlotBase, 1));
        healthTerm = ((getStatCurrent(slot) / maxHealth) - fireBaseHealthOffset) * fireBaseHealthScale;
    } else {
        healthTerm = 1.0f;
    }
    coinTerm *= 40.0f;
    do { do { limit = 0.0f; } while (0); } while (0);
    if (healthTerm < limit) {
        healthTerm = 0.0f;
    }
    limit = modeTerm * 40.0f;
    if (limit) {}
    healthTerm *= 20.0f;
    gFireBaseChanceMode1 = (limit + coinTerm + healthTerm) / 100.0f;
}
