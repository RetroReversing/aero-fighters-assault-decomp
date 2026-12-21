extern f32 gFireBaseChanceMode2;
extern u8 gCoinPresetIndex;
/* Sets the fire-base chance for mode 2 from the coin preset index, as a percentage out of 100. */ void setFireBaseChanceMode2(void) {
    f32 presetStep = (f32)(gCoinPresetIndex - 1) / 2.0f;
    f32 fixedWeight = 1.0f;
    f32 halfWeight = 0.5f;
    f32 baseChance = 40.0f;
    presetStep *= baseChance;
    gFireBaseChanceMode2 = (halfWeight * baseChance + presetStep + fixedWeight * 20.0f) / 100.0f;
}
