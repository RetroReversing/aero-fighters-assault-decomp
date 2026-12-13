extern s32 D_8032A674[];
extern u8 D_80348B9F;

s32 func_80205AA0();
s32 func_80205E0C();
s32 func_80205EBC();
s32 func_80224CA8();
s32 func_802AFFF8();
s32 func_803036F8(void *, s32, f32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 func_80309B08();
s32 func_8030A92C();

typedef struct { s32 a[7]; } S7;
s32 func_80303D4C(void *arg0, void *arg1, f32 arg2) {
    s32 *temp;
    s32 sp34[8];
    (*(s32 **)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0x24)) = 0x10;
    (*(s8 *)((s8 *)arg0 + 0x1404)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x18)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    func_80224CA8(0x51);
    func_80224CA8(0x36);
    func_8030A92C();
    func_80224CA8(0x15);
    func_80224CA8(0x13);
    func_80224CA8(0x11);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80224CA8(0x27);
    func_80205AA0(0, 3);
    func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24)));
    temp = (*(s32 **)((s8 *)arg0 + 0x14));
    (*(s32 *)((s8 *)temp + 0x7168)) = 0xD;
    func_80205E0C(0, 0xD);
    func_802AFFF8((*(s32 **)((s8 *)arg0 + 0x14)), 0x43AA0000);
    temp = (*(s32 **)((s8 *)arg0 + 0x14));
    (*(s8 *)((s8 *)temp + 0x716C)) = 1;
    temp = (*(s32 **)((s8 *)arg0 + 0x14));
    (*(s8 *)((s8 *)temp + 0x716D)) = 0x32;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7160)) = 3.0f;
    *(S7 *)sp34 = *(S7 *)D_8032A674;
    temp = (*(s32 **)((s8 *)arg0 + 0x14));
    {
        f32 fv = *(f32 *)&sp34[D_80348B9F];
        func_803036F8((void *)((s8 *)temp + 0x6B8), 0x11, fv);
    }
    func_80309B08(0, 0, 0);
    return 1;
}
