void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_8031F520(void *);
extern s32 func_8028A440;

void *func_8031FA08(void *arg0)
{
  f32 lit_15p0;
  f32 lit_1p0;
  f32 lit_255p0;
  f32 lit_0p5;
  f32 lit_0p25;
    u8 *var_s0;
    void *sp20;
    void *temp_v1;
    void *temp_v1_2;
    s32 temp_ft2;
    
    s32 temp_ft6;
    f32 one;
    f32 half;
    f32 quarter;
    f32 scale;

    var_s0 = arg0;
    if ((arg0 != NULL) || ((var_s0 = SystemHeap_Malloc(0x11C)) != NULL)) {
        func_8031F520(var_s0);
        lit_15p0 = 15.0f;
        lit_1p0 = 1.0f;
        lit_255p0 = 255.0f;
        lit_0p5 = 0.5f;
        lit_0p25 = 0.25f;
        sp20 = var_s0 + 0xEC;
        SystemHeap_RunBlockFunc8(sp20, 4, 0xC, &func_8028A440);
        *(s16 *) (var_s0 + 0x0) = 1; do { do { do { do { temp_v1_2 = *(void **) (var_s0 + 0xB0); temp_v1=(void *)temp_v1_2; } while (0); } while (0); } while (0); } while (0); *(s16 *) (var_s0 + 0xB4) = 4;
        *(s16 *) (var_s0 + 0xD6) = 8;
        *(s16 *) (var_s0 + 0xA6) = 0xE;
        *(s16 *) (var_s0 + 0x98) = 0x20;
        *(s16 *) (var_s0 + 0x9A) = 0x20;
        *(s16 *) (var_s0 + 0xA4) = 1;
        *(s16 *) (var_s0 + 0x9C) = 0x199;
        *(void **) (var_s0 + 0xDC) = sp20;
        do { *(f32 *) (var_s0 + 0xA0) = lit_15p0; } while (0);
        ((void (*)(void *, s32, s32, s32)) (*(void **) ((s8 *) temp_v1 + 0x54)))((s8 *) (*(s16 *) ((s8 *) temp_v1 + 0x50)) + (s32) var_s0, 0x40400000, 1, 0x20);
        temp_v1_2 = *(void **) (var_s0 + 0xB0);
        *(s16 *) (var_s0 + 0x8A) = 1;
        one = lit_1p0;
        scale = lit_255p0;
        temp_ft2 = (s32) (one * scale);
        *(s16 *) (var_s0 + 0xE0) = (s16) temp_ft2;
        *(s16 *) (var_s0 + 0x7C) = (s16) temp_ft2;
        *(s16 *) (var_s0 + 0xE4) = (s16) temp_ft2;
        *(s16 *) (var_s0 + 0xE2) = (s16) temp_ft2;
        *(s16 *) (var_s0 + 0xE6) = (s16) temp_ft2;
        *(s16 *) (var_s0 + 0x76) = (s16) temp_ft2;
        half = lit_0p5;
        temp_ft2 = (s32) (half * scale);
        *(s16 *) (var_s0 + 0x78) = (s16) temp_ft2;
        quarter = lit_0p25;
        temp_ft6 = (s32) (quarter * scale);
        *(s16 *) (var_s0 + 0x7A) = (s16) temp_ft6;
        ((void (*)(void *, f32)) (*(void **) ((s8 *) temp_v1_2 + 0x6C)))((s8 *) (*(s16 *) ((s8 *) temp_v1_2 + 0x68)) + (s32) var_s0, 1.0f);
    }
    return var_s0;
}
