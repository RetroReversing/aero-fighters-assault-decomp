s32 applySpriteProps(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_802333A0(s32);
s32 allocObjSpriteIds(void *);
s32 initPlainSpriteIds(void *);
s32 noopCallbackWithOneArgDup(void *);
s32 initSpriteIds(void *);
s32 func_802F62C8(void *, s32);
s32 initObjSubWithTimer(void *, s32, s32, f32);
s32 initEntryFields(void *, s32, s32, f32, f32, s32);
s32 playMusicTrack(void *, s32, s32);
s32 fillTileMap(s32, s32, s32);
s32 loadLevelDs(s32);
extern s32 D_80328AF4[5];
extern s32 gSlotBase;
extern u8 sMusicVolumeLevel;

s32 func_802F7444(u8 *arg0, s32 arg1) {
    s32 sp74_1;
  f32 lit_0p0;
    s32 sp3C[6];
    s32 sp74_2;
    s32 temp_t9;
    s32 var_v0;
    u8 temp_t0;
    s8 *temp2;

    (*(temp2 = (s8 *)((s8 *)arg0 + 0xC0))) = 1;
    sp74_1 = gSlotBase;
    do { initObjSubWithTimer(((void *)(arg0 + 0x180)), gSlotBase + 0x3228, gSlotBase + 0x8F4, 0.25f); } while (0);
    lit_0p0 = 0.0f;
    initEntryFields(((void *)(arg0 + 0x180)), 0x2D, 0x30, 1.0f, 1.0f, 0x3E8);
    (*(s8 *)((s8 *)arg0 + 0xBD)) = 0;
    (*(f32 *)((s8 *)arg0 + 0xC8)) = lit_0p0;
    (*(f32 *)((s8 *)arg0 + 0xCC)) = lit_0p0;
    (*(f32 *)((s8 *)arg0 + 0)) = lit_0p0;
    (*(u8 *)((s8 *)arg0 + 4)) = (u8) arg1;
    loadLevelDs(7);
    var_v0 = 0;
    do {
        do { temp_t9 = (var_v0 + 1) & 0xFF; } while (0);
        (*(s8 *)((s8 *)(arg0 + var_v0) + 0x174)) = 1;
        var_v0 = temp_t9;
    } while (temp_t9 < 9);
    func_802F62C8(arg0, 5);
    temp_t0 = (*(u8 *)((s8 *)arg0 + 4));
    (*(s32 *)((s8 *)arg0 + 8)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x1CA)) = 0;
    switch (temp_t0) {
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    case 3:
        allocObjSpriteIds(arg0);
        break;
    case 4:
        initPlainSpriteIds(arg0);
        break;
    case 1:
        noopCallbackWithOneArgDup(arg0);
        break;
    case 2:
        initSpriteIds(arg0);
        break;
    }
    (*(s8 *)((s8 *)arg0 + 5)) = 1;
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0xC)), 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x10)), 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x14)), 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x18)), 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
    (*(s32 **)((s8 *)arg0 + 0x118)) = &D_80328AF4[0];
    (*(s32 **)((s8 *)arg0 + 0x11C)) = &D_80328AF4[1];
    (*(s32 **)((s8 *)arg0 + 0x120)) = &D_80328AF4[2];
    (*(s32 **)((s8 *)arg0 + 0x124)) = &D_80328AF4[3];
    (*(s8 *)((s8 *)arg0 + 0xA4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x10C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x108)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x104)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x100)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xE4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xE0)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xDC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xD8)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xD4)) = 0;
    (*(s32 *)((s8 *)(&sp3C[0]) + 0)) = (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 0));
    (*(s32 *)((s8 *)(&sp3C[0]) + 4)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 4));
    (*(s32 *)((s8 *)(&sp3C[0]) + 8)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 8));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 0xC));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 0x10));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 0x14));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328AF4[3] + 0x4)) + 0x18));
    sp74_2 = sp74_1 + 0x6B8;
    playMusicTrack(sp74_2, 0x1C, (&sp3C[0])[sMusicVolumeLevel]);
    fillTileMap(0, 0, 0);
    (*(s8 *)((s8 *)arg0 + 0x128)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x160)) = 0;
    func_802333A0(0);
    return 1;
}
