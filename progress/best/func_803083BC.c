/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_803021B8(s32, s32, s32, s32, s32);         /* extern */
s32 func_80302558(s32, s32, s32 *);         /* extern */
s32 func_803026EC(s32, s32, s32);           /* extern */
s32 func_80305E10(s32, s32, s32);       /* extern */
extern s32 D_8032B734;

void func_803083BC(u8 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void *temp_v0;
    s32 sp28;
    void *temp_v0_2;

    temp_v0 = (*(s32 **)((char *)(arg0) + 0x27C));
    do { (*(s32 (**)(f32, void *, f32, void *))((char *)(temp_v0) + 0x9C))(arg3, (*(s16 *)((char *)(temp_v0) + 0x98)) + arg0 + 0x1A4, arg3 * 1.0f, arg0); } while (0);
    temp_v0_2 = (*(s32 **)((char *)(arg0) + 0x1A0));
    (*(s32 (**)(void *, s32 *))((char *)(temp_v0_2) + 0x64))((*(s16 *)((char *)(temp_v0_2) + 0x60)) + arg0, &sp28);
    if (func_803021B8(D_8032B734 + 0x8F4, arg1, arg2, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
        func_803026EC(D_8032B734 + 0x8F4, arg1, 0);
    }
    func_80302558(D_8032B734 + 0x8F4, arg1, &sp28);
}
