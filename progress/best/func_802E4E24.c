/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8021BA90(void); /* matched callee */
void func_802D2730(void *, unsigned short); /* matched callee */
void func_802DAEBC(u8 *); /* matched callee */
void func_802DB0FC(u8 *); /* matched callee */
void func_802DB238(u8 *); /* matched callee */
void func_802DCD74(u8 *); /* matched callee */
void func_802E5488(void *); /* matched callee */
void func_80316F94(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802DAC90(u8 *);                        /* extern */
M2C_UNK func_802DAFB4(u8 *);                        /* extern */
M2C_UNK func_802DB374(u8 *);                        /* extern */
M2C_UNK func_802DB5BC(u8 *);                        /* extern */
M2C_UNK func_802DB810(u8 *);                        /* extern */
M2C_UNK func_802DBA4C(u8 *);                        /* extern */
M2C_UNK func_802DBC90(u8 *);                        /* extern */
M2C_UNK func_802DBEF4(u8 *);                        /* extern */
M2C_UNK func_802DC138(u8 *);                        /* extern */
M2C_UNK func_802DC384(u8 *);                        /* extern */
M2C_UNK func_802DC5DC(u8 *);                        /* extern */
M2C_UNK func_802DC828(u8 *);                        /* extern */
M2C_UNK func_802DCA9C(u8 *);                        /* extern */
M2C_UNK func_802DCCBC(u8 *);                        /* extern */
extern M2C_UNK D_80327BFC;
extern M2C_UNK D_80327C10;
extern M2C_UNK D_80327C30;
extern void *D_8032B734;
extern f32 D_80343E5C;
extern f32 D_80343ED0;
extern f32 D_80343ED4;
extern f32 D_80343ED8;
extern f32 D_80343EDC;
extern f32 D_80343EE0;
extern f32 D_80343EE4;
extern f32 D_80343EE8;
extern f32 D_80343EEC;
extern f32 D_80343EF0;
extern f32 D_80343EF4;
extern f32 D_80343EF8;
extern f32 D_80343EFC;
extern f32 D_80343F00;
extern f32 D_80343F04;
extern f32 D_80343F08;

void func_802E4E24(u8 *arg0, s32 arg1, u8 arg2) {
int *__repair_home1 = &arg1;

    void *sp28;
    f32 var_ft4;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_v0;
    void *temp_a2;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    func_80316F94(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0xFFFF) {
        temp_v0 = func_8021BA90();
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            func_80231A24(&D_80327BFC, &D_80327C10, &D_80327C30, 0x20D);
        }
    }
    temp_a2 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_a2;
    M2C_FIELD(arg0, s8 *, 0x940) = 0;
    M2C_FIELD(arg0, f32 *, 0x7D4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7D8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x5DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x664) = 2;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 5;
    M2C_FIELD(arg0, s8 *, 0x77D) = 1;
    M2C_FIELD(arg0, s8 *, 0x77C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8F1) = 0;
    M2C_FIELD(arg0, s8 *, 0x934) = 0;
    M2C_FIELD(arg0, f32 *, 0x5D4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5D8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2B4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7BC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5F0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x644) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x938) = 0.0f;
    M2C_FIELD(arg0, u8 *, 0x1D) = arg2;
    M2C_FIELD(arg0, f32 *, 0x7DC) = 9.0f;
    M2C_FIELD(arg0, f32 *, 0x5C8) = 400.0f;
    M2C_FIELD(arg0, f32 *, 0x5D0) = 1200.0f;
    sp28 = temp_a2;
    func_802DCD74(arg0);
    M2C_FIELD(arg0, s8 *, 0x968) = 0;
    temp_t4 = (M2C_FIELD(D_8032B734, u8 *, 0x6FB8) + M2C_FIELD(D_8032B734, u8 *, 0x6EFC)) & 0xFF;
    var_ft4 = (f32) temp_t4;
    if (temp_t4 < 0) {
        var_ft4 += 4294967296.0f;
    }
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(arg0, f32 *, 0x7C4) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x198) = 0;
    M2C_FIELD(arg0, s8 *, 0x199) = 0;
    M2C_FIELD(arg0, s8 *, 0x969) = 0;
    M2C_FIELD(arg0, s8 *, 0x791) = 0;
    M2C_FIELD(arg0, s8 *, 0x792) = 0;
    M2C_FIELD(arg0, s8 *, 0x793) = 0;
    M2C_FIELD(arg0, s8 *, 0x794) = 0;
    M2C_FIELD(arg0, f32 *, 0x7CC) = (f32) (var_ft4 * (5.0f / M2C_FIELD(D_8032B734, f32 *, 0x7160)));
    M2C_FIELD(arg0, f32 *, 0x7C8) = (f32) (1.0f + M2C_FIELD(arg0, f32 *, 0x7CC));
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(u8 *, s32), 0xA4)(&arg0[M2C_FIELD(temp_v0_2, s16 *, 0xA0)] + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
        M2C_FIELD(arg0, u16 *, 0x10) = 1U;
    }
    func_802D2730(sp28, M2C_FIELD(arg0, u16 *, 0x10));
    M2C_FIELD(arg0, s8 *, 0x648) = 0;
    M2C_FIELD(arg0, s32 *, 0x64C) = 0;
    M2C_FIELD(arg0, f32 *, 0x658) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x650) = 0;
    M2C_FIELD(arg0, s8 *, 0x941) = 0;
    math_mtx4Identity((f32 *) (arg0 + 0x668));
    math_mtx4Identity((f32 *) (arg0 + 0x6A8));
    math_mtx4Identity((f32 *) (arg0 + 0x6E8));
    math_mtx4Identity((f32 *) (arg0 + 0x728));
    if ((*__repair_home1) != 0x11) {
        func_802E5488(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x7E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7E4) = 0;
    M2C_FIELD(arg0, s8 *, 0x8F0) = 0;
    M2C_FIELD(arg0, f32 *, 0x8D8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8DC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8EC) = (f32) D_80343E5C;
    if ((u32) ((*__repair_home1) - 1) < 0x11U) {
        switch ((*__repair_home1)) {                             /* switch 1 */
case 20: goto switch_1_20;
case 19: goto switch_1_19;
case 27: goto switch_1_27;
case 18: goto switch_1_18;
case 28: goto switch_1_28;
        case 4:                                     /* switch 1 */
            func_802DAC90(arg0);
            goto block_28;
        case 17:                                    /* switch 1 */
            func_802DAEBC(arg0);
            goto block_28;
        case 14:                                    /* switch 1 */
            func_802DAFB4(arg0);
            goto block_28;
        case 15:                                    /* switch 1 */
            func_802DB0FC(arg0);
            goto block_28;
        case 16:                                    /* switch 1 */
            func_802DB238(arg0);
            goto block_28;
        case 8:                                     /* switch 1 */
            func_802DB374(arg0);
            goto block_28;
        case 3:                                     /* switch 1 */
            func_802DB5BC(arg0);
            goto block_28;
        case 10:                                    /* switch 1 */
            func_802DB810(arg0);
            goto block_28;
        case 9:                                     /* switch 1 */
            func_802DBA4C(arg0);
            goto block_28;
        case 1:                                     /* switch 1 */
            func_802DBC90(arg0);
            goto block_28;
        case 12:                                    /* switch 1 */
            func_802DBEF4(arg0);
            goto block_28;
        case 7:                                     /* switch 1 */
            func_802DC138(arg0);
            goto block_28;
        case 6:                                     /* switch 1 */
            func_802DC828(arg0);
            goto block_28;
        case 5:                                     /* switch 1 */
            func_802DC384(arg0);
            goto block_28;
        case 2:                                     /* switch 1 */
            func_802DC5DC(arg0);
            goto block_28;
        case 11:                                    /* switch 1 */
            func_802DCA9C(arg0);
            goto block_28;
        case 13:                                    /* switch 1 */
            func_802DCCBC(arg0);
            goto block_28;
        }
    } else {
block_28:
        temp_t2 = M2C_FIELD(arg0, s32 *, 0x18);
        switch (temp_t2) {                          /* switch 2 */
        case 3:                                     /* switch 2 */
switch_1_20:
            M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343ED0;
            M2C_FIELD(arg0, f32 *, 0x310) = (f32) D_80343ED4;
            M2C_FIELD(arg0, f32 *, 0x308) = (f32) D_80343ED8;
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343ED0;
            M2C_FIELD(arg0, f32 *, 0x400) = (f32) D_80343ED4;
            M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) D_80343EDC;
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_3, s16 *, 0x18)] + 0x2B8, 0);
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_4, s16 *, 0x18)] + 0x3A8, 0);
            break;
        case 2:                                     /* switch 2 */
switch_1_19:
            M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343EE0;
            M2C_FIELD(arg0, f32 *, 0x310) = (f32) D_80343EE4;
            M2C_FIELD(arg0, f32 *, 0x308) = (f32) D_80343EE8;
            temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343EE0;
            M2C_FIELD(arg0, f32 *, 0x400) = (f32) D_80343EE4;
            M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) D_80343EEC;
            M2C_FIELD(temp_v0_5, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_5, s16 *, 0x18)] + 0x2B8, 0);
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
            M2C_FIELD(temp_v0_6, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_6, s16 *, 0x18)] + 0x3A8, 0);
            break;
        case 10:                                    /* switch 2 */
switch_1_27:
            M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343EF0;
            M2C_FIELD(arg0, f32 *, 0x310) = (f32) D_80343EF4;
            M2C_FIELD(arg0, f32 *, 0x308) = (f32) D_80343EF8;
            temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343EF0;
            M2C_FIELD(arg0, f32 *, 0x400) = (f32) D_80343EF4;
            M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) D_80343EFC;
            M2C_FIELD(temp_v0_7, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_7, s16 *, 0x18)] + 0x2B8, 0);
            temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
            M2C_FIELD(temp_v0_8, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_8, s16 *, 0x18)] + 0x3A8, 0);
            break;
        case 1:                                     /* switch 2 */
switch_1_18:
            M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
            temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, f32 *, 0x310) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343F00;
            M2C_FIELD(temp_v0_9, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_9, s16 *, 0x18)] + 0x2B8, 0);
            break;
        case 11:                                    /* switch 2 */
switch_1_28:
            M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
            temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
            M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343F04;
            M2C_FIELD(arg0, f32 *, 0x310) = (f32) D_80343F08;
            M2C_FIELD(temp_v0_10, M2C_UNK (**)(u8 *, M2C_UNK), 0x1C)(&arg0[M2C_FIELD(temp_v0_10, s16 *, 0x18)] + 0x2B8, 0);
            break;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x541) = 1;
}
