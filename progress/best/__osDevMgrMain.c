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

M2C_UNK func_8024A840(M2C_UNK);                     /* extern */
M2C_UNK func_8024A8A0(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_8024A8F0();                            /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK **, M2C_UNK);          /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

void __osDevMgrMain(void *arg0) {
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 sp30;
    void *sp2C;
    s32 sp28;
    void *sp24;
    void *sp20;
    s32 temp_t1;
    u16 temp_t8;
    u8 *temp_t4;
    void *temp_t9;

    sp28 = 0;
    sp3C = NULL;
    sp30 = 0;
    sp2C = arg0;
loop_1:
    osRecvMesg(M2C_FIELD(sp2C, s32 *, 8), &sp3C, 1);
    temp_t9 = M2C_FIELD(sp3C, M2C_UNK **, 0x14);
    if ((temp_t9 != NULL) && (M2C_FIELD(temp_t9, u8 *, 4) == 2) && ((temp_t1 = M2C_FIELD(temp_t9, s32 *, 0x14), (temp_t1 == 0)) || (temp_t1 == 1))) {
        temp_t4 = M2C_FIELD(sp3C, M2C_UNK **, 0x14) + 0x14;
        sp20 = temp_t4;
        sp24 = temp_t4 + (M2C_FIELD(temp_t4, u16 *, 6) * 0x24) + 0x18;
        M2C_FIELD(temp_t4, s32 *, 8) = -1;
        if (M2C_FIELD(sp20, u16 *, 4) != 3) {
            M2C_FIELD(sp24, s32 *, 4) = (s32) (M2C_FIELD(sp24, s32 *, 4) - M2C_FIELD(sp24, s32 *, 0xC));
        }
        if ((M2C_FIELD(sp20, u16 *, 4) == 2) && (M2C_FIELD(M2C_FIELD(sp3C, M2C_UNK **, 0x14), s32 *, 0x14) == 0)) {
            sp28 = 1;
        } else {
            sp28 = 0;
        }
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0x10), &sp34, 1);
        func_8024A840(0x100401);
        func_8024A8A0(M2C_FIELD(sp3C, M2C_UNK **, 0x14), 0x05000510, M2C_FIELD(sp20, s32 *, 0x10) | 0x80000000);
loop_12:
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0xC), &sp38, 1);
        osSendMesg(M2C_FIELD(sp3C, s32 *, 4), sp3C, 0);
        if ((sp28 == 1) && (M2C_FIELD(M2C_FIELD(sp3C, M2C_UNK **, 0x14), s32 *, 0x2C) == 0)) {
            sp28 = 0;
            goto loop_12;
        }
        osSendMesg(M2C_FIELD(sp2C, s32 *, 0x10), NULL, 0);
        if (M2C_FIELD(M2C_FIELD(sp3C, M2C_UNK **, 0x14), u16 *, 0x1A) == 1) {
            func_8024A8F0();
        }
        goto loop_1;
    }
    temp_t8 = M2C_FIELD(sp3C, u16 *, 0);
    switch (temp_t8) {
    case 11:
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0x10), &sp34, 1);
        sp30 = M2C_FIELD(sp2C, s32 (**)(M2C_UNK, s32, s32, s32), 0x14)(0, M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0x10));
        break;
    case 12:
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0x10), &sp34, 1);
        sp30 = M2C_FIELD(sp2C, s32 (**)(M2C_UNK, s32, s32, s32), 0x14)(1, M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0x10));
        break;
    case 15:
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0x10), &sp34, 1);
        sp30 = M2C_FIELD(sp2C, s32 (**)(void *, M2C_UNK, s32, s32, s32), 0x18)(M2C_FIELD(sp3C, M2C_UNK **, 0x14), 0, M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0x10));
        break;
    case 16:
        osRecvMesg(M2C_FIELD(sp2C, s32 *, 0x10), &sp34, 1);
        sp30 = M2C_FIELD(sp2C, s32 (**)(void *, M2C_UNK, s32, s32, s32), 0x18)(M2C_FIELD(sp3C, M2C_UNK **, 0x14), 1, M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0x10));
        break;
    case 10:
        osSendMesg(M2C_FIELD(sp3C, s32 *, 4), sp3C, 0);
        sp30 = -1;
        break;
    default:
        sp30 = -1;
        break;
    }
    if (sp30 != 0) {
        goto loop_1;
    }
    osRecvMesg(M2C_FIELD(sp2C, s32 *, 0xC), &sp38, 1);
    osSendMesg(M2C_FIELD(sp3C, s32 *, 4), sp3C, 0);
    osSendMesg(M2C_FIELD(sp2C, s32 *, 0x10), NULL, 0);
    goto loop_1;
}
