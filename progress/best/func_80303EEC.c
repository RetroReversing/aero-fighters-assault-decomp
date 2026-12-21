s32 func_802AA418(s32, s32, void *);
void *getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 spawnVehiclePart(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_80315DDC(void *);
s32 setObjectAngle(void *, f32);
s32 setObjectPosition(void *, f32, f32, f32);

s32 func_80303EEC(u8 *arg0_in, s32 arg1, s32 arg2, f32 unused_parameter, u8 *arg3) {
  u8 * arg0;
    void *sp4C;
  arg0 = arg0_in;
  arg0_in = 0;

    sp4C = arg0 + 0x70;
    do { func_80315DDC(sp4C); } while (0);
    setObjectPosition(sp4C, 125.0f, 0.0f, 600.0f);
    func_802AA418(*(s32 *)(arg0 + 0x14), 0, sp4C);
    spawnVehiclePart(arg0, 0xE, 1, 4, 0, 2, 2, 0.0f, 0.0f, 600.0f, 90.0f);
    spawnVehiclePart(arg0, 0xF, 1, 4, 0, 2, 2, 0.0f, 2000.0f, 600.0f, 90.0f);
    spawnVehiclePart(arg0, 0x10, 1, 4, 0, 2, 2, 0.0f, -2000.0f, 600.0f, 90.0f);
    sp4C = *(void **)(arg3 + 0x1A0);
    ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)sp4C + 0xB4)))((s8 *)arg3 + *(s16 *)((s8 *)sp4C + 0xB0), 4, arg3);
    setObjectPosition(arg3, -2000.0f, 0.0f, 600.0f);
    setObjectAngle(arg3, 270.0f);
    sp4C = getAuxSlot(arg1, 1);
    *(s32 *)((s8 *)sp4C + 0x78) = *(s32 *)((s8 *)sp4C + 0x78) & ~0x2000;
    setSubObjectLink(sp4C);
    return 1;
}
