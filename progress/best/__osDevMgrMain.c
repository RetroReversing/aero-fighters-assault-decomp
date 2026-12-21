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

s32 func_8024A840(s32);                     /* extern */
s32 osPiRawWriteIo(void *, s32, s32);        /* extern */
s32 func_8024A8F0();                            /* extern */
s32 osRecvMesg(s32, s32 **, s32);          /* extern */
s32 osSendMesg(s32, void *, s32);           /* extern */

void __osDevMgrMain(void *arg0) {
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 sp30;
    s32 sp30_1;
    s32 sp30_2;
    s32 sp30_3;
    s32 sp30_4;
    s32 sp30_5;
    s32 sp30_6;
    void *sp2C;
    s32 sp28;
    void *sp24;
    void *sp20;
    u16 temp_t8;
    u8 *temp_t4;
    void *temp_t9;
    s32 *temp;

    sp28 = 0;
    sp3C = NULL;
    sp30 = 0;
    sp2C = arg0;
loop_1:
    temp = (s32 *)((s8 *)sp2C + 8);
    osRecvMesg((*temp), &sp3C, 1);
    temp_t9 = (*(s32 **)((s8 *)sp3C + 0x14));
    if ((temp_t9 != NULL) && ((*(u8 *)((s8 *)temp_t9 + 4)) == 2) && ((sp28 = (*(s32 *)((s8 *)temp_t9 + 0x14)), (sp28 == 0)) || (sp28 == 1))) {
        { void *m = sp3C;
        temp_t4 = (*(s32 **)((s8 *)m + 0x14)) + 0x14;
        sp20 = temp_t4;
        sp24 = temp_t4 + ((*(u16 *)((s8 *)temp_t4 + 6)) * 0x24) + 0x18;
        (*(s32 *)((s8 *)temp_t4 + 8)) = -1;
        if ((*(u16 *)((s8 *)sp20 + 4)) != 3) {
            (*(s32 *)((s8 *)sp24 + 4)) = (s32) ((*(s32 *)((s8 *)sp24 + 4)) - (*(s32 *)((s8 *)sp24 + 0xC)));
        }
        if (((*(u16 *)((s8 *)sp20 + 4)) == 2) && ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp3C + 0x14)) + 0x14)) == 0)) {
            sp28 = 1;
        } else {
            sp28 -= 1;
        }
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0x10)), &sp34, 1);
        func_8024A840(0x100401);
        osPiRawWriteIo((*(s32 **)((s8 *)sp3C + 0x14)), 0x05000510, (*(s32 *)((s8 *)sp20 + 0x10)) | 0x80000000);
loop_12:
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0xC)), &sp38, 1);
        osSendMesg((*(s32 *)((s8 *)m + 4)), m, 0);
        }
        if ((sp28 == 1) && ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp3C + 0x14)) + 0x2C)) == 0)) {
            sp28 = 0;
            goto loop_12;
        }
        osSendMesg((*(s32 *)((s8 *)sp2C + 0x10)), NULL, 0);
        if ((*(u16 *)((s8 *)(*(s32 **)((s8 *)sp3C + 0x14)) + 0x1A)) == 1) {
            func_8024A8F0();
        }
        goto loop_1;
    }
    temp_t8 = (*(u16 *)((s8 *)sp3C + 0));
    switch (temp_t8) {
    case 11:
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0x10)), &sp34, 1);
        sp30_1 = (*(s32 (**)(s32, s32, s32, s32))((s8 *)sp2C + 0x14))(0, (*(s32 *)((s8 *)sp3C + 0xC)), (*(s32 *)((s8 *)sp3C + 8)), (*(s32 *)((s8 *)sp3C + 0x10)));
        break;
    case 12:
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0x10)), &sp34, 1);
        sp30_2 = (*(s32 (**)(s32, s32, s32, s32))((s8 *)sp2C + 0x14))(1, (*(s32 *)((s8 *)sp3C + 0xC)), (*(s32 *)((s8 *)sp3C + 8)), (*(s32 *)((s8 *)sp3C + 0x10)));
        return;
    case 15:
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0x10)), &sp34, 1);
        sp30_3 = (*(s32 (**)(void *, s32, s32, s32, s32))((s8 *)sp2C + 0x18))((*(s32 **)((s8 *)sp3C + 0x14)), 0, (*(s32 *)((s8 *)sp3C + 0xC)), (*(s32 *)((s8 *)sp3C + 8)), (*(s32 *)((s8 *)sp3C + 0x10)));
        return;
    case 16:
        osRecvMesg((*(s32 *)((s8 *)sp2C + 0x10)), &sp34, 1);
        sp30_4 = (*(s32 (**)(void *, s32, s32, s32, s32))((s8 *)sp2C + 0x18))((*(s32 **)((s8 *)sp3C + 0x14)), 1, (*(s32 *)((s8 *)sp3C + 0xC)), (*(s32 *)((s8 *)sp3C + 8)), (*(s32 *)((s8 *)sp3C + 0x10)));
        return;
    case 10:
        osSendMesg((*(s32 *)((s8 *)sp3C + 4)), sp3C, 0);
        sp30_5 = -1;
        return;
    default:
        sp30_6 = -1;
        return;
    }
    if (sp30 != 0) {
        goto loop_1;
    }
    osRecvMesg((*(s32 *)((s8 *)sp2C + 0xC)), &sp38, 1);
    osSendMesg((*(s32 *)((s8 *)sp3C + 4)), sp3C, 0);
    osSendMesg((*(s32 *)((s8 *)sp2C + 0x10)), NULL, 0);
    goto loop_1;
}
