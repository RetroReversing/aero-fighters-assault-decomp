extern s32 func_80205E0C(s32, s32);
extern s32 loadLevelDs(s32);
extern s32 debugPrintf(s32 *);
extern s32 initCompanyLogoSprites(f32);
extern s32 func_802AFFF8(void *, void *, s32);
extern f32 func_802CF60C(f32, s32);
extern s32 fillTileMap(s32, s32, s32);
extern s32 D_8032392C;
extern f32 D_8033F480;
extern f32 D_80347DA0[255];

s32 func_802931D0(void *arg0, void *arg1, s32 arg2) {
    f32 one;
    f32 step;
    s32 p_index;
    f32 f;
    f32 last;

    one = 1.0f;
    step = 0.0138f;
    *(void **)((s8 *)arg0 + 0x74) = arg1;
    f = step;
    loadLevelDs(0x33);
    loadLevelDs(7);
    *(s32 *)((s8 *)arg0 + 0xB0) = *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x74) + 0x7168);
    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x74) + 0x7168) = 9;
    func_80205E0C(0, 9);
    func_802AFFF8(arg0, *(void **)((s8 *)arg0 + 0x74), 0x41000000);
    *(s8 *)((s8 *)arg0 + 0x88) = 0;
    *(s8 *)((s8 *)arg0 + 0x89) = 0;
    p_index = 0;
    *(f32 *)((s8 *)arg0 + 0x8C) = 0.0f;
    *(f32 *)((s8 *)arg0 + 0x90) = 0.0f;
    *(f32 *)((s8 *)arg0 + 0x84) = 0.0f;
    do {
        D_80347DA0[p_index++] = func_802CF60C(f, 3) * one;
        f += step;
    } while (p_index < 255);
    for (p_index = 0; p_index < 255; p_index++) {
        D_80347DA0[p_index] = D_80347DA0[p_index] / D_80347DA0[254];
        D_80347DA0[p_index] = D_80347DA0[p_index] * 255.0f;
    }
    *(f32 *)((s8 *)arg0 + 0x94) = one;
    last = D_80347DA0[254];
    *(s8 *)((s8 *)arg0 + 0xB4) = 0;
    *(f32 *)((s8 *)arg0 + 0x98) = -1.0f;
    initCompanyLogoSprites(last);
    debugPrintf(&D_8032392C);
    fillTileMap(0, 0, 0);
    return 1;
}
