/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_802CD2D8(void *, void *, s32);         /* extern */
s32 func_802FC914(s32);            /* extern */

s32 func_802CCAD0(void *arg0) {
    u8 sp1F;
    u8 *temp_v1;
    u8 temp_v0;
    void *temp_v0_2;
    u8 var_a2;

    temp_v0 = (*(u8 *)((char *)(arg0) + 0x18));
    var_a2 = 1;
    if (temp_v0 == 8) {
        temp_v1 = (*(s32 **)((char *)(arg0) + 0xC));
        { u8 *__fence_temp_v1; do { { u8 *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); __fence_temp_v1 = __fence_temp_v1; } } while (0); temp_v0_2 = (*(s32 **)((char *)(__fence_temp_v1) + 0xB8)); }
        sp1F = 1;
        var_a2 = 1;
        if ((*(s32 (**)(void *, void *, s32))((char *)(temp_v0_2) + 0xC))((*(s16 *)((char *)(temp_v0_2) + 8)) + temp_v1, arg0, 1) == 0) {
            func_802CD2D8(arg0, arg0, 1);
block_7:
            var_a2 = 0;
        }
    } else {
        if (temp_v0 != 9) {

        } else {
            sp1F = 1;
            var_a2 = 1;
            if (func_802FC914((*(s32 *)((char *)(arg0) + 0x10))) == 0) {
                func_802CD2D8(arg0, arg0, 1);
                goto block_7;
            }
        }
    }
    return var_a2 & 0xFF;
}
