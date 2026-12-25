void setChanRecordState();
void setChanEnvId();
void setChanTerraId();
void setObjFloat32AC(void *, f32);
s32 applyUvEnvPropList();
s32 loadLevelDs();
s32 debugPrintf();
s32 uvSprtGetId();
s32 applySpriteProps();
f32 randomUnitFloat();
s32 playMusicTrack();
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 setFireBaseChanceMode1();
s32 setFireBaseChanceMode2();
s32 fillTileMap();
extern s32 D_80324040;
extern s32 D_80324054;
extern s32 D_80324068;
extern s32 D_80324080;
extern s32 D_80324098;
extern s32 D_803240A8;
extern s32 D_803240C4;
extern u8 gCraftSideFlag;
extern s32 D_8033FD48;
extern u8 menuCursorFlags;
extern u8 sMusicVolumeLevel;

s32 func_80295D54(void *arg0, void *arg1, s32 arg2) {
    s32 sp54[5];
    s32 temp_t;
    s32 temp_a1;

    (*(s32 **)((s8 *)arg0 + 0x5B34)) = arg1;
    loadLevelDs(0xC);
    loadLevelDs(5);
    loadLevelDs(0xD);
    (*(s32 *)((s8 *)arg0 + 0x5B44)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x5B44)), 9, 0x21, 2, 0x14, 0xD7, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(u8 *)((s8 *)arg0 + 0x5B20)) = gCraftSideFlag;
    (*(s32 *)((s8 *)arg0 + 0x5B18)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x5B2D)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x5B2C)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x5B41)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x5B4C)) = 0.0f;
    do { {
        s32 *t1 = *(s32 **)((s8 *)arg0 + 0x5B34);
        (*(s32 *)((s8 *)arg0 + 0x5B38)) = t1[0x7168 / 4];
    } } while (0);
    temp_t = (s32)((u32)(randomUnitFloat() * 4.0f)) + 1;
    (*(s8 *)((s8 *)arg0 + 0x5B22)) = (s8)temp_t;
    (*(s8 *)((s8 *)arg0 + 0x5B21)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x5B24)) = 120.0f / (f32)(u8)temp_t;
    (*(f32 *)((s8 *)arg0 + 0x5B28)) = 0.0f;
    setObjFloat32AC((*(s32 **)((s8 *)arg0 + 0x5B34)), 120.0f);
    (*(s32 *)((s8 *)arg0 + 0x5B3C)) = (*(u8 *)((s8 *)&menuCursorFlags + 0x4A));
    (*(u8 *)((s8 *)&menuCursorFlags + 0x4A)) = 2U;
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    (*(u8 *)((s8 *)arg0 + 0x5B40)) = (u8)(s32)(randomUnitFloat() * 5.0f);
    fillTileMap(0, 0, arg2, 0);
    setChanRecordState(0, 3);
    fillTileMap(0, 0, 0);
    temp_a1 = *(u8 *)((s8 *)arg0 + 0x5B40);
    switch (temp_a1) {
    case 4:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 0;
        loadLevelDs(2, temp_a1);
        loadLevelDs(1);
        loadLevelDs(0x2D);
        setChanTerraId(0, 0);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 3;
        setChanEnvId(0, 3);
        debugPrintf(&D_80324040);
        break;
    case 1:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 2;
        loadLevelDs(0x3B, temp_a1);
        loadLevelDs(0x39);
        loadLevelDs(0x30);
        setChanTerraId(0, 2);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 6;
        setChanEnvId(0, 6);
        applyUvEnvPropList(6, 3, D_8033FD48, D_8033FD48, 0);
        debugPrintf(&D_80324054);
        break;
    case 2:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 4;
        loadLevelDs(0x3C, temp_a1);
        loadLevelDs(0x2F);
        setChanTerraId(0, 4);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 5;
        setChanEnvId(0, 5);
        debugPrintf(&D_80324068);
        break;
    case 3:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 0xA;
        loadLevelDs(0x4A, temp_a1);
        loadLevelDs(0x31);
        setChanTerraId(0, 0xA);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 7;
        setChanEnvId(0, 7);
        debugPrintf(&D_80324080);
        break;
    case 0:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 7;
        loadLevelDs(0x43, temp_a1);
        loadLevelDs(0x2E);
        setChanTerraId(0, 7);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 4;
        setChanEnvId(0, 4);
        debugPrintf(&D_80324098);
        break;
    default:
        debugPrintf(&D_803240A8, temp_a1);
        break;
    }
    setChanRecordState(0, 3);
    fillTileMap(0, 0, 0);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x716C)) = 1;
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x716D)) = 0x46;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -5.0f, 0);
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7160)) = 3.0f;
    sp54[0] = D_803240C4;
    playMusicTrack((*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x6B8, 3, sp54[(u8)sMusicVolumeLevel]);
    fillTileMap(0, 0, 0);
    return 1;
}
