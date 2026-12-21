void func_80205AA0();
void func_80205E0C();
void func_80205EBC();
void func_802AFFF8(void *, f32);
s32 func_8021CEF8();
s32 func_80224CA8();
s32 debugPrintf();
s32 uvSprtGetId();
s32 func_802344F4();
f32 randomUnitFloat();
s32 playMusicTrack();
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 func_80309964();
s32 func_80309A98();
s32 func_80309B08();
extern s32 D_80324040;
extern s32 D_80324054;
extern s32 D_80324068;
extern s32 D_80324080;
extern s32 D_80324098;
extern s32 D_803240A8;
extern s32 D_803240C4;
extern u8 gCraftSideFlag;
extern s32 D_8033FD48;
extern u8 D_80348B50;
extern u8 sTuningIndex;

s32 func_80295D54(void *arg0, void *arg1, s32 arg2) {
    s32 sp54[5];
    s32 temp_t;
    s32 temp_a1;

    (*(s32 **)((s8 *)arg0 + 0x5B34)) = arg1;
    func_80224CA8(0xC);
    func_80224CA8(5);
    func_80224CA8(0xD);
    (*(s32 *)((s8 *)arg0 + 0x5B44)) = uvSprtGetId();
    func_802344F4((*(s32 *)((s8 *)arg0 + 0x5B44)), 9, 0x21, 2, 0x14, 0xD7, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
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
    func_802AFFF8((*(s32 **)((s8 *)arg0 + 0x5B34)), 120.0f);
    (*(s32 *)((s8 *)arg0 + 0x5B3C)) = (*(u8 *)((s8 *)&D_80348B50 + 0x4A));
    (*(u8 *)((s8 *)&D_80348B50 + 0x4A)) = 2U;
    func_80309A98();
    func_80309964();
    (*(u8 *)((s8 *)arg0 + 0x5B40)) = (u8)(s32)(randomUnitFloat() * 5.0f);
    func_80309B08(0, 0, arg2, 0);
    func_80205AA0(0, 3);
    func_80309B08(0, 0, 0);
    temp_a1 = *(u8 *)((s8 *)arg0 + 0x5B40);
    switch (temp_a1) {
    case 4:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 0;
        func_80224CA8(2, temp_a1);
        func_80224CA8(1);
        func_80224CA8(0x2D);
        func_80205EBC(0, 0);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 3;
        func_80205E0C(0, 3);
        debugPrintf(&D_80324040);
        break;
    case 1:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 2;
        func_80224CA8(0x3B, temp_a1);
        func_80224CA8(0x39);
        func_80224CA8(0x30);
        func_80205EBC(0, 2);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 6;
        func_80205E0C(0, 6);
        func_8021CEF8(6, 3, D_8033FD48, D_8033FD48, 0);
        debugPrintf(&D_80324054);
        break;
    case 2:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 4;
        func_80224CA8(0x3C, temp_a1);
        func_80224CA8(0x2F);
        func_80205EBC(0, 4);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 5;
        func_80205E0C(0, 5);
        debugPrintf(&D_80324068);
        break;
    case 3:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 0xA;
        func_80224CA8(0x4A, temp_a1);
        func_80224CA8(0x31);
        func_80205EBC(0, 0xA);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 7;
        func_80205E0C(0, 7);
        debugPrintf(&D_80324080);
        break;
    case 0:
        (*(s32 *)((s8 *)arg0 + 0x24)) = 7;
        func_80224CA8(0x43, temp_a1);
        func_80224CA8(0x2E);
        func_80205EBC(0, 7);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7168)) = 4;
        func_80205E0C(0, 4);
        debugPrintf(&D_80324098);
        break;
    default:
        debugPrintf(&D_803240A8, temp_a1);
        break;
    }
    func_80205AA0(0, 3);
    func_80309B08(0, 0, 0);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x716C)) = 1;
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x716D)) = 0x46;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -5.0f, 0);
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x7160)) = 3.0f;
    sp54[0] = D_803240C4;
    playMusicTrack((*(s32 **)((s8 *)arg0 + 0x5B34)) + 0x6B8, 3, sp54[(u8)sTuningIndex]);
    func_80309B08(0, 0, 0);
    return 1;
}
