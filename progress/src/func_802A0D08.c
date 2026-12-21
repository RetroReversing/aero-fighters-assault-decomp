s32 func_802921A4(void *);
s32 spawnPresetVehicleParts(void *);
s32 func_802A05EC(void *);
s32 spawnExtraVehicleParts(void *);
s32 func_802AA418(s32, s32, void *);
void *getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 setFireBaseChanceMode1(void);
s32 setFireBaseChanceMode2(void);
s32 setObjectAngle(void *, s32);
s32 setObjectPosition(void *, s32, s32, s32);

s32 func_802A0D08(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *temp_v0;
    void *temp_v0_2;

    *(s32 *)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x24) = 0xF;
    func_802921A4(arg0 + 0x70);
    func_802AA418(*(s32 *)(arg0 + 0x14), 0, arg0 + 0x70);
    spawnPresetVehicleParts(arg0);
    spawnExtraVehicleParts(arg0);
    func_802A05EC(arg0);
    temp_v0 = *(void **)(arg3 + 0x1A0);
    (*(s32 (**)(void *, s32))((s8 *)temp_v0 + 0xB4))(*(s16 *)((s8 *)temp_v0 + 0xB0) + arg3, 4);
    setObjectPosition(arg3, 0x457A0000, 0x451C4000, 0x443B8000);
    setObjectAngle(arg3, 0x42FA0000);
    temp_v0_2 = getAuxSlot(*(s32 *)(arg0 + 0x14), 1);
    *(s32 *)((s8 *)temp_v0_2 + 0x78) &= ~0x2000;
    setSubObjectLink(temp_v0_2);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}
