/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_802AA418(s32, s32, void *);        /* extern */
void *func_802AED6C(s32, s32);                  /* extern */
s32 func_802BCEA0(void *);                      /* extern */
s32 func_803084B0(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
s32 func_80315DDC(void *);                      /* extern */
s32 func_80318C1C(void *, s32);             /* extern */
s32 func_80318D84(void *, s32, s32, s32); /* extern */

s32 func_80303EEC(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *sp4C;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;

    temp_a0 = arg0 + 0x70;
    sp4C = temp_a0;
    func_80315DDC(temp_a0);
    func_80318D84(temp_a0, 0x42FA0000, 0, 0x44160000);
    func_802AA418((*(s32 *)((char *)(arg0) + 0x14)), 0, sp4C);
    func_803084B0(arg0, 0xE, 1, 4, 0, 2, 2, 0.0f, 0.0f, 600.0f, 90.0f);
    func_803084B0(arg0, 0xF, 1, 4, 0, 2, 2, 0.0f, 2000.0f, 600.0f, 90.0f);
    func_803084B0(arg0, 0x10, 1, 4, 0, 2, 2, 0.0f, -2000.0f, 600.0f, 90.0f);
    (*(s32 (**)(void *, s32, void *))((char *)(temp_v1) + 0xB4))((*(s16 *)((char *)(temp_v1) + 0xB0)) + arg3, 4, arg3);
    temp_v1 = (*(s32 **)((char *)(arg3) + 0x1A0));
    func_80318D84(arg3, 0xC4FA0000, 0, 0x44160000);
    func_80318C1C(arg3, 0x43870000);
    temp_v0 = func_802AED6C(arg1, 1);
    (*(s32 *)((char *)(temp_v0) + 0x78)) = (s32) ((*(s32 *)((char *)(temp_v0) + 0x78)) & ~0x2000);
    func_802BCEA0(temp_v0);
    return 1;
}
