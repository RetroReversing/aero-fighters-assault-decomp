extern s32 D_80324820;
extern u8 D_80348B9F;
void func_80205AA0(s32, s32);
void func_80205EBC(s32, s32);
void func_80205E0C(s32, s32);
void func_80224CA8(s32);
void func_802AFFF8(void *, s32);
void func_8030A92C(void);
void func_803036F8(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void func_80309B08(s32, s32, s32);

typedef struct { s32 w[7]; } Blk;

s32 func_802A0B50(u8 *arg0_in, void *arg1, f32 arg2) {
  u8 * arg0;
    u8 *t;
    Blk sp34;
    f32 f;
  arg0 = arg0_in;

    *(void **)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x24) = 0xF;
    *(u8 *)(arg0 + 0x5AD4) = 0;
    *(u8 *)(arg0 + 0x5AD5) = 0;
    *(u8 *)(arg0 + 0x5ADC) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    *(f32 *)(arg0 + 0x5ACC) = 0.0f;
    *(f32 *)(arg0 + 0x18) = arg2;
    *(f32 *)(arg0 + 0x5AC8) = 10.0f;
    func_80224CA8(0x4F);
    func_80224CA8(0x32);
    func_80224CA8(0x1C);
    func_8030A92C();
    func_80224CA8(0x15);
    func_80224CA8(0x13);
    func_80224CA8(0x11);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80205AA0(0, 3);
    {
        t = *(u8 **)(arg0 + 0x14);
        *(s32 *)(t + 0x7168) = 8;
    }
    func_80205E0C(0, 8);
    func_80205EBC(0, *(s32 *)(arg0 + 0x24));
    func_802AFFF8(*(void **)(arg0 + 0x14), 0x44610000);
    {
        t = *(u8 **)(arg0 + 0x14);
        t[0x716C] = 1;
    }
    t = *(u8 **)(arg0 + 0x14);
    t[0x716D] = 0x64;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    *(f32 *)(*(u8 **)(arg0 + 0x14) + 0x7160) = 9.0f;
    sp34 = *(Blk *)&D_80324820;
    f = *(f32 *)((s8 *)&sp34 + D_80348B9F * 4);
    t = *(u8 **)(arg0 + 0x14);
    func_803036F8(t + 0x6B8, 9, f);
    func_80309B08(0, 0, 0);
    return 1;
}
