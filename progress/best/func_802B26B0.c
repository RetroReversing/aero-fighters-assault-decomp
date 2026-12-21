s32 setVehicleMoveTarget(void *, void *, s32, s32, f32);
s32 setupDefaultStageSlot(void *, s32);
s32 initMirroredPodPair(u8 *, void *, void *);
s32 func_802F6BA4(void *, s32);
s32 func_802F71A0(void *, s32);
s32 setModeFlagBit(s32);
extern u8 sGameMode;

void func_802B26B0(u8 *arg0_in, f32 arg1) {
  u8 * arg0;
  u8 D_8032AA80_stage;
    u8 *s;
            

    arg0_in += 0x7FFF;
  arg0 = arg0_in;
  arg0_in = 0;
    s = arg0;
    s = arg0 + 0x70;
    if (arg0[0x6DB7] == 0xA) {
        initMirroredPodPair(arg0, s, s);
        setVehicleMoveTarget(*(u8 **)(arg0 + 0x14), s, 0xC3A28000, 0x44160000, 500.0f);
        arg0[0x6DB7] = 0xC;
        *(f32 *)(arg0 + 0x6DB8) = 0.0f;
    } else if (arg0[0x6DB7] == 0xC) {
        if (*(f32 *)(arg0 + 0x6DB8) > 20.0f) {
            s = *(u8 **)(arg0 + 0x14);
            func_802F71A0(s + 0x6D0, 1);
            s = *(u8 **)(arg0 + 0x14);
            func_802F6BA4(s + 0x6D0, *(s32 *)(s + 0x89C) + (*(s32 *)(s + 0x8A0) + *(s32 *)(s + 0x8A4)));
            D_8032AA80_stage = sGameMode;
            setModeFlagBit(D_8032AA80_stage);
            setupDefaultStageSlot(*(u8 **)(arg0 + 0x14), 1);
        }
    }
    *(f32 *)(arg0 + 0x6DB8) = *(f32 *)(arg0 + 0x6DB8) + arg1;
}
