typedef struct { f32 w[7]; } Tbl7;
s32 func_802AED6C(s32, s32);
s32 func_802BCEA0(void *);
s32 func_802D7ED0(void *);
s32 func_802D803C();
s32 func_802D8194(void *);
s32 initMenuObjects(void *);
s32 func_803036F8(s32, s32, s32);
s32 func_80309964();
s32 func_80309A98();
s32 func_80318C1C(void *, s32);
s32 func_80318D84(void *, s32, f32, s32);
extern Tbl7 D_80327978;
extern Tbl7 D_80327994;
extern s32 D_8032AA74;
extern u8 D_80348B9F;

s32 func_802D89F8(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 pad[2];
    Tbl7 sp44;
    Tbl7 sp28;
    void *temp_v0;
    void *temp_v0_2;

    *(s32 *)((s8 *)arg0 + 0x14) = D_8032AA74;
    func_802D803C();
    if (*(u8 *)((s8 *)arg0 + 0x28) == 0) {
        func_802D8194(arg0);
        func_802D7ED0(arg0);
        initMenuObjects(arg0);
        sp44 = D_80327978;
        func_803036F8(*(s32 *)((s8 *)arg0 + 0x14) + 0x6B8, 6, sp44.w[D_80348B9F]);
    } else {
        sp28 = D_80327994;
        func_803036F8(*(s32 *)((s8 *)arg0 + 0x14) + 0x6B8, 0x13, sp28.w[D_80348B9F]);
    }
    temp_v0 = *(void **)((s8 *)arg3 + 0x1A0);
    ((void (*)(s8 *, s32))(*(s32 *)((s8 *)temp_v0 + 0xB4)))((s8 *)(*(s16 *)((s8 *)temp_v0 + 0xB0)) + (s32)arg3, 4);
    func_80318D84(arg3, 0xC4898000, 0.0f, 0x42480000);
    func_80318C1C(arg3, 0x43870000);
    temp_v0_2 = func_802AED6C(*(s32 *)((s8 *)arg0 + 0x14), 1);
    *(s32 *)((s8 *)temp_v0_2 + 0x78) = *(s32 *)((s8 *)temp_v0_2 + 0x78) & ~0x2004;
    func_802BCEA0(temp_v0_2);
    func_80309A98();
    func_80309964();
    return 1;
}
