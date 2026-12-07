/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_802C5364(void *, f32, s32, s32 *, f32); /* extern */
s32 func_802C53E8(void *, f32, s32);        /* extern */

void func_802D9670(u8 *arg0, f32 arg1, s32 arg2) {
    s32 var_s1;
    void *temp_v0;
    void *temp_s0;
    s32 sp58;
    u8 *var_s0;

    if (arg1 > 10.0f) {
        temp_v0 = (*(s32 **)((s8 *)arg0 + 0x1A0));
        (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + arg0, &sp58);
        temp_s0 = arg0 + 0x740;
        { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); func_802C5364(__fence_temp_s0, arg1, arg2, &sp58, 0.0f); }
        { void *__fence_temp_s0; do { do { { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); __fence_temp_s0 = __fence_temp_s0; } } while (0); } while (0); func_802C53E8(__fence_temp_s0, arg1, arg2); }
        var_s0 = arg0 + 0x284;
        
        do {
            func_802C5364((var_s1 = 0, var_s0), arg1, arg2, &sp58, 0.0f);
            func_802C53E8(var_s0, arg1, arg2);
            var_s1 += 0x194;
            var_s0 += 0x194;
        } while (var_s1 != 0x4BC);
    }
}
