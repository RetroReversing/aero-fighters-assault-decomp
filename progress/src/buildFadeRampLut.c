extern u16 gFadeRampLut[256];

// Fills gFadeRampLut with 256 eased fade steps; each entry packs the step byte into both halves.
void buildFadeRampLut(f32 fadeAmount) {
    s32 level = (s32)(fadeAmount * 255.0f);
    s32 idx;
    s32 clampIdx;
    f32 levelNorm;
    f32 ramp;
    s32 rampByte;

    for (idx = 0; idx < 256; idx++) {
        s32 idxCopy = idx;
        clampIdx = idxCopy;
        if (level > 248) level = 248;
        levelNorm = (f32)level / 248.0f;
        if (idxCopy > 248) clampIdx = 248;
        ramp = (f32)clampIdx / 248.0f - levelNorm;
        if ((f32)clampIdx / 248.0f < levelNorm) ramp = 0.0f;
        if (levelNorm == 1.0f) ramp = 0.0f;
        else ramp = ramp / (1.0f - levelNorm);
        rampByte = (s32)(ramp * 255.0f);
        gFadeRampLut[idx] = (rampByte << 8) | rampByte;
    }
}
