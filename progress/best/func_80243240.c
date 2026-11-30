/* Partial candidate from function #150323856923 in project #35; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x14, 0x28, 0x2c], gap at: 0x18. */
void *func_80243240(void) {
    s32 saved_reg_s1;
    s32 saved_reg_s2;
    s32 saved_reg_s0;
  s32 key;
    s32 saved_reg_s3;
    
    
    
    s32 temp_v0;
    s32 var_a2;
    u8 *temp_s0;
    u8 *temp_s0_2;

    if (saved_reg_s1 > 0) {
        temp_v0 = (*(s32 (**)(s32, s32, s32))((char *)(saved_reg_s2) + 0x30))((*(s32 *)((char *)(saved_reg_s2) + 0x44)), saved_reg_s1, (*(s32 *)((char *)(saved_reg_s2) + 0x34)));
        var_a2 = temp_v0 & 7;
        saved_reg_s1 += var_a2;
        temp_s0_2 = saved_reg_s0 + 8;
        key = saved_reg_s0;
        do { (*(s32 *)((char *)(key) + 0)) = (s32) (((s16) saved_reg_s3 & 0xFFFF) | 0x08000000); } while (0);
        (*(s32 *)((char *)(key) + 4)) = (s32) (((saved_reg_s1 - (saved_reg_s1 & 7)) + 8) & 0xFFFF);
        (*(s32 *)((char *)(key) + 8)) = 0x04000000;
        { (*(s32 *)((char *)(temp_s0_2) + 4)) = (s32) (temp_v0 - var_a2); }
        temp_s0_2 += 8;
    } else {
        var_a2 = 0;
    }
    if (temp_v0 & 2) {
        (*(s32 *)((char *)(temp_s0_2) + 0)) = 0x0F000000;
        (*(s32 *)((char *)(temp_s0_2) + 4)) = (s32) ((*(s32 *)((char *)(saved_reg_s2) + 0x18)) & 0x1FFFFFFF);
        temp_s0_2 += 8;
    }
    (*(s32 *)((char *)(temp_s0_2) + 0)) = (s32) ((((s16) saved_reg_s3 + var_a2) & 0xFFFF) | 0x08000000);
    temp_s0 = temp_s0_2 + 8;
    { (*(s32 *)((char *)(temp_s0_2) + 4)) = (s32) (((s16) var_a2 << 0x10) | (((var_a2 *= 2)) & 0xFFFF));
    do { (*(s32 *)((char *)(temp_s0_2) + 8)) = (s32) (((temp_v0 & 0xFF) << 0x10) | 0x01000000); (*(s32 *)((char *)(temp_s0) + 4)) = (s32) ((*(s32 *)((char *)(saved_reg_s2) + 0x14)) & 0x1FFFFFFF); } while (0);
    }
    (*(s32 *)((char *)(saved_reg_s2) + 0x40)) = 0;
    return temp_s0 + 8;
}
