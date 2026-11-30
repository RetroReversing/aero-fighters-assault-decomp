/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_802AB22C(s32, void *);                 /* extern */
M2C_UNK func_802B3EE4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B43FC(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_80318F88(void *, M2C_UNK);             /* extern */

s32 func_8030FBC8(u8 *arg0) {
    void *sp30;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    temp_a0 = arg0 + 0x152C;
    sp30 = temp_a0;
    func_802B3EE4(temp_a0, 0x68);
    func_802B43FC(temp_a0, 0, 0x457A0000, 0x44FA0000, 250.0f);
    func_802B43FC(temp_a0, 1, 0x450E8000, 0x42200000, 250.0f);
    func_802B43FC(temp_a0, 2, 0x44BB8000, 0xC2D20000, 250.0f);
    func_802B43FC(temp_a0, 3, 0xC45D4000, 0x44610000, 250.0f);
    func_802B43FC(temp_a0, 4, 0xC4910000, 0x44654000, 250.0f);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x16CC);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg0 + 0x152C, 5);
    func_80318F88(temp_a0, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_2 = arg0 + 0x1BCC;
    sp30 = temp_a0_2;
    func_802B3EE4(temp_a0_2, 0x68);
    func_802B43FC(temp_a0_2, 0, 0x457A0000, 0x44B28000, 250.0f);
    func_802B43FC(temp_a0_2, 1, 0x450C8000, 0xC2D20000, 250.0f);
    func_802B43FC(temp_a0_2, 2, 0x44B28000, 0xC35B0000, 250.0f);
    func_802B43FC(temp_a0_2, 3, 0xC4778000, 0x4446C000, 250.0f);
    func_802B43FC(temp_a0_2, 4, 0xC49A2000, 0x444AC000, 250.0f);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1D6C);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_2, s16 *, 0xB0) + arg0 + 0x1BCC, 5);
    func_80318F88(temp_a0_2, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_3 = arg0 + 0x226C;
    sp30 = temp_a0_3;
    func_802B3EE4(temp_a0_3, 0x68);
    func_802B43FC(temp_a0_3, 0, 0x457A0000, 0xC4548000, 250.0f);
    func_802B43FC(temp_a0_3, 1, 0x450A7000, 0xC43A8000, 250.0f);
    func_802B43FC(temp_a0_3, 2, 0x44C1C000, 0xC43A8000, 250.0f);
    func_802B43FC(temp_a0_3, 3, 0xC4798000, 0x43320000, 250.0f);
    func_802B43FC(temp_a0_3, 4, 0xC4A04000, 0x43420000, 250.0f);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x240C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0 + 0x226C, 5);
    func_80318F88(temp_a0_3, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_4 = arg0 + 0x290C;
    sp30 = temp_a0_4;
    func_802B3EE4(temp_a0_4, 0x68);
    func_802B43FC(temp_a0_4, 0, 0x457A0000, 0xC517A000, 250.0f);
    func_802B43FC(temp_a0_4, 1, 0x450C8000, 0xC46D8000, 250.0f);
    func_802B43FC(temp_a0_4, 2, 0x44C8C000, 0xC4694000, 250.0f);
    func_802B43FC(temp_a0_4, 3, 0xC480C000, 0x42400000, 250.0f);
    func_802B43FC(temp_a0_4, 4, 0xC49F4000, 0x42820000, 250.0f);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x2AAC);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + arg0 + 0x290C, 5);
    func_80318F88(temp_a0_4, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_5 = arg0 + 0x2FAC;
    sp30 = temp_a0_5;
    func_802B3EE4(temp_a0_5, 0x68);
    func_802B43FC(temp_a0_5, 0, 0x458A4800, 0xC3F28000, 200.0f);
    func_802B43FC(temp_a0_5, 1, 0x454EC000, 0xC3830000, 200.0f);
    func_802B43FC(temp_a0_5, 2, 0x45212000, 0xC3F90000, 200.0f);
    func_802B43FC(temp_a0_5, 3, 0xC48FC000, 0x439C8000, 200.0f);
    func_802B43FC(temp_a0_5, 4, 0xC55D5000, 0x439C8000, 200.0f);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x314C);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0 + 0x2FAC, 5);
    func_80318F88(temp_a0_5, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_6 = arg0 + 0x364C;
    sp30 = temp_a0_6;
    func_802B3EE4(temp_a0_6, 0x69);
    func_802B43FC(temp_a0_6, 0, 0x45561000, 0xC4B9A000, 200.0f);
    func_802B43FC(temp_a0_6, 1, 0x45104000, 0xC49DC000, 200.0f);
    func_802B43FC(temp_a0_6, 2, 0x44C54000, 0xC4BB4000, 200.0f);
    func_802B43FC(temp_a0_6, 3, 0xC3160000, 0xC42BC000, 200.0f);
    func_802B43FC(temp_a0_6, 4, 0xC51ED000, 0xC42BC000, 200.0f);
    temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x37EC);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_6, s16 *, 0xB0) + arg0 + 0x364C, 5);
    func_80318F88(temp_a0_6, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_7 = arg0 + 0x3CEC;
    sp30 = temp_a0_7;
    func_802B3EE4(temp_a0_7, 0x69);
    func_802B43FC(temp_a0_7, 0, 0x45561000, 0x4400C000, 200.0f);
    func_802B43FC(temp_a0_7, 1, 0x45104000, 0x44388000, 200.0f);
    func_802B43FC(temp_a0_7, 2, 0x44C54000, 0x43FB0000, 200.0f);
    func_802B43FC(temp_a0_7, 3, 0xC3160000, 0x44A42000, 200.0f);
    func_802B43FC(temp_a0_7, 4, 0xC51ED000, 0x44A42000, 200.0f);
    temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x3E8C);
    M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_7, s16 *, 0xB0) + arg0 + 0x3CEC, 5);
    func_80318F88(temp_a0_7, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    temp_a0_8 = arg0 + 0x438C;
    sp30 = temp_a0_8;
    func_802B3EE4(temp_a0_8, 0x69);
    func_802B43FC(temp_a0_8, 0, 0x45179000, 0xC3F28000, 200.0f);
    func_802B43FC(temp_a0_8, 1, 0x44A38000, 0xC3830000, 200.0f);
    func_802B43FC(temp_a0_8, 2, 0x44108000, 0xC3F90000, 200.0f);
    func_802B43FC(temp_a0_8, 3, 0xC48FC000, 0x439C8000, 200.0f);
    func_802B43FC(temp_a0_8, 4, 0xC55D5000, 0x439C8000, 200.0f);
    temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x452C);
    M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_8, s16 *, 0xB0) + arg0 + 0x438C, 5);
    func_80318F88(temp_a0_8, 0x41000000);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), sp30);
    return 1;
}
