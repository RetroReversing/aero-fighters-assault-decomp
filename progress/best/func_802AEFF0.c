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

s32 func_80317D90(s32);                             /* extern */
s32 func_80318784();                        /* extern */

s32 func_802AEFF0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp18;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_13;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    u8 *temp;

    if (arg4 != 1) {
        if (arg4 != 2) {

        }
    } else {
        temp = arg0 + 0x365C;
        temp_a0 = temp;
        sp18 = temp_a0;
        if (func_80318784(temp_a0, arg4) == 3) {
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x6EEC);
            if (temp_a0_2 != 0) {
                func_80317D90(temp_a0_2);
            }
            temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x6EF0);
            if (temp_a0_3 != 0) {
                func_80317D90(temp_a0_3);
            }
            temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x6EF4);
            if ((temp_a0_4 != 0) && (func_80317D90(temp_a0_4) != 0)) {

            }
        } else if (func_80318784(sp18) == 2) {
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x6EEC);
            if (temp_a0_5 != 0) {
                func_80317D90(temp_a0_5);
            }
            temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x6EF0);
            if (temp_a0_6 != 0) {
                func_80317D90(temp_a0_6);
            }
            temp_a0_7 = M2C_FIELD(arg0, s32 *, 0x6EF4);
            if ((temp_a0_7 != 0) && (func_80317D90(temp_a0_7) != 0)) {

            }
        } else if (func_80318784(sp18) == 1) {
            temp_a0_8 = M2C_FIELD(arg0, s32 *, 0x6EEC);
            if (temp_a0_8 != 0) {
                func_80317D90(temp_a0_8);
            }
            temp_a0_9 = M2C_FIELD(arg0, s32 *, 0x6EF0);
            if (temp_a0_9 != 0) {
                func_80317D90(temp_a0_9);
            }
            temp_a0_10 = M2C_FIELD(arg0, s32 *, 0x6EF4);
            if ((temp_a0_10 != 0) && (func_80317D90(temp_a0_10) != 0)) {

            }
        } else if (func_80318784(sp18) == 4) {
            temp_a0_11 = M2C_FIELD(arg0, s32 *, 0x6EEC);
            if (temp_a0_11 != 0) {
                func_80317D90(temp_a0_11);
            }
            temp_a0_12 = M2C_FIELD(arg0, s32 *, 0x6EF0);
            if (temp_a0_12 != 0) {
                func_80317D90(temp_a0_12);
            }
            temp_a0_13 = M2C_FIELD(arg0, s32 *, 0x6EF4);
            if (temp_a0_13 != 0) {
                func_80317D90(temp_a0_13);
            }
        }
    }
    return 1;
}
