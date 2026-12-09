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

M2C_UNK func_8021CEF8(s32, M2C_UNK, f64, s32); /* extern */
M2C_UNK func_8021D228(s32, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_8029DF08(void *);                      /* extern */
M2C_UNK func_802ABF54(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AC678(void *, M2C_UNK);             /* extern */
s32 func_802AFD20(void *);                          /* extern */
s32 func_802BCC2C(void *);                          /* extern */
M2C_UNK func_802BCC34(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_802D7314(void *);                      /* extern */
M2C_UNK func_802E555C(void *);                      /* extern */
s32 func_80317D90(void *);                          /* extern */
M2C_UNK func_8031A79C(M2C_UNK);                     /* extern */
s32 func_80320CE0(void *, void *);                  /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 D_8032AA80;

void func_802AD0C8(u8 *arg0) {
    s32 temp_v0;
    s32 temp_v0_6;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_a0;
    void *temp_a1;
    u8 *temp_a1_2;
    void *temp_a1_3;
    u8 *temp_a1_4;
    void *temp_a1_5;
    u8 *temp_a1_6;
    void *temp_a1_7;
    u8 *temp_a1_8;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    u8 *var_s0;
    struct {
        f32 f48;
        s32 f4C;
    } __repair_frame;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 *var_s0_5;

    if (D_8032AA80 == 0xC) {
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x32A4);
        if ((temp_v0 != 1) && (temp_v0 != 2) && (temp_v0 != 5) && (temp_v0 != 6) && (temp_v0 != 4) && (temp_v0 != 8) && (temp_v0 != 7)) {
            __repair_frame.f4C = M2C_FIELD(arg0, s32 *, 0x7168);
            if (__repair_frame.f4C >= 0) {
                func_8021D228(__repair_frame.f4C, 3, &__repair_frame, 0);
                func_8021CEF8(__repair_frame.f4C, 3, 0.0, 0);
            }
            var_s1 = 0;
            var_s0 = arg0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x6D44) > 0) {
                do {
                    temp_a1 = M2C_FIELD(var_s0, M2C_UNK **, 0x6CE0);
                    if ((temp_a1 != NULL) && (func_80320CE0(temp_a1, temp_a1) != 0)) {
                        temp_a1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x6CE0);
                        temp_v0_2 = M2C_FIELD(temp_a1_2, M2C_UNK **, 0x7C);
                        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *), 0x1C)(M2C_FIELD(temp_v0_2, s16 *, 0x18) + temp_a1_2, temp_a1_2);
                    }
                    var_s1 += 1;
                    var_s0 += 4;
                } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6D44));
                var_s1 = 0;
            }
            var_s0_2 = arg0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x6DA8) > 0) {
                do {
                    temp_a1_3 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x6D48);
                    if ((temp_a1_3 != NULL) && (func_80320CE0(temp_a1_3, temp_a1_3) != 0)) {
                        temp_a1_4 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x6D48);
                        temp_v0_3 = M2C_FIELD(temp_a1_4, M2C_UNK **, 0x7C);
                        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, void *), 0x1C)(M2C_FIELD(temp_v0_3, s16 *, 0x18) + temp_a1_4, temp_a1_4);
                    }
                    var_s1 += 1;
                    var_s0_2 += 4;
                } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6DA8));
                var_s1 = 0;
            }
            var_s0_3 = arg0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x6E3C) > 0) {
                do {
                    temp_a1_5 = M2C_FIELD(var_s0_3, M2C_UNK **, 0x6E28);
                    if ((temp_a1_5 != NULL) && (func_80320CE0(temp_a1_5, temp_a1_5) != 0)) {
                        temp_a1_6 = M2C_FIELD(var_s0_3, M2C_UNK **, 0x6E28);
                        temp_v0_4 = M2C_FIELD(temp_a1_6, M2C_UNK **, 0x7C);
                        M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, void *), 0x1C)(M2C_FIELD(temp_v0_4, s16 *, 0x18) + temp_a1_6, temp_a1_6);
                    }
                    var_s1 += 1;
                    var_s0_3 += 4;
                } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6E3C));
                var_s1 = 0;
            }
            var_s0_4 = arg0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x6EE8) > 0) {
                do {
                    temp_a1_7 = M2C_FIELD(var_s0_4, M2C_UNK **, 0x6EE0);
                    if ((temp_a1_7 != NULL) && (func_80320CE0(temp_a1_7, temp_a1_7) != 0)) {
                        temp_a1_8 = M2C_FIELD(var_s0_4, M2C_UNK **, 0x6EE0);
                        temp_v0_5 = M2C_FIELD(temp_a1_8, M2C_UNK **, 0x7C);
                        M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, void *), 0x1C)(M2C_FIELD(temp_v0_5, s16 *, 0x18) + temp_a1_8, temp_a1_8);
                    }
                    var_s1 += 1;
                    var_s0_4 += 4;
                } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6EE8));
                var_s1 = 0;
            }
            var_s0_5 = arg0;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x6674) > 0) {
                do {
                    temp_a0 = M2C_FIELD(var_s0_5, M2C_UNK **, 0x664C);
                    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x14) != 0)) {
                        func_802D7314(temp_a0);
                    }
                    var_s1 += 1;
                    var_s0_5 += 4;
                } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6674));
            }
            temp_s0 = arg0 + 0x365C;
            if (func_80317D90(temp_s0) != 0) {
                func_802E555C(temp_s0);
            }
            temp_s0_2 = arg0 + 0x4E3C;
            if (func_80317D90(temp_s0_2) != 0) {
                func_802E555C(temp_s0_2);
            }
            func_8031A79C(1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x32A4) != 7) {
        math_mtx4Identity(arg0 + 0x7174);
        temp_s0_3 = arg0 + 0x6368;
        M2C_FIELD(arg0, f32 *, 0x7174) = (f32) M2C_FIELD(arg0, f32 *, 0x71BC);
        M2C_FIELD(arg0, f32 *, 0x7188) = (f32) M2C_FIELD(arg0, f32 *, 0x71C0);
        M2C_FIELD(arg0, f32 *, 0x71A4) = 80.0f;
        M2C_FIELD(arg0, f32 *, 0x71A8) = 8.0f;
        if ((func_802BCC2C(temp_s0_3) != 0) && (func_802AFD20(arg0) == 0)) {
            temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x65B4);
            if ((temp_v0_6 == 5) || (temp_v0_6 == 0xB) || (temp_v0_6 == 9)) {
                func_802BCC34(temp_s0_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 1);
            } else {
                func_802BCC34(temp_s0_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 0);
            }
        }
    }
    if (D_8032AA80 == 0xC) {
        var_v0_2 = 1;
    } else {
        var_v0_2 = 0;
    }
    if (var_v0_2 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4E38) != 0) {
            func_802ABF54(arg0, 2);
        } else {
            func_802AC678(arg0, 1);
        }
    }
    if (__repair_frame.f4C >= 0) {
        func_8021CEF8(__repair_frame.f4C, 3, (f64) __repair_frame.f48, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x32A4) == 7) {
        func_8029DF08(arg0 + 0x3570);
    }
}
