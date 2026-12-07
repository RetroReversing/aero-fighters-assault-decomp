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

u8 func_802BCC2C(void *); /* matched callee */
void func_802E555C(s32); /* matched callee */
void func_802FA45C(s32 *); /* matched callee */
u8 func_803096B0(void *); /* matched callee */
u8 func_80317D90(void *); /* matched callee */
u8 func_80320CE0(u8 *); /* matched callee */
M2C_UNK func_8021CEF8(s32, M2C_UNK, M2C_UNK, f64, s32); /* extern */
M2C_UNK func_8021D228(s32, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_8029DF08(void *);                      /* extern */
M2C_UNK func_802ABF54(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AC678(void *, M2C_UNK);             /* extern */
s32 func_802AFD20(void *);                          /* extern */
M2C_UNK func_802BCC34(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_802CD5D8(void *);                      /* extern */
M2C_UNK func_802D7314(void *);                      /* extern */
M2C_UNK func_802F7844(void *);                      /* extern */
s32 func_802FA208(s32 *);                           /* extern */
M2C_UNK func_80308924(void *, void *);              /* extern */
M2C_UNK func_80309088(void *);                      /* extern */
M2C_UNK func_8030916C(void *, s32, s32);            /* extern */
M2C_UNK func_8031A79C(M2C_UNK);                     /* extern */
extern u8 D_8032AA80;

void func_802ACB2C(u8 *arg0) {
    struct {
        f32 f4C;
        s32 f50;
    } __repair_frame;
    u8 sp4B;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 *temp_s0_5;
    s32 temp_t7;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_s1;
    s32 var_v0;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a1_3;
    u8 *temp_a1_4;
    u8 *temp_a1_5;
    u8 *temp_a1_6;
    u8 *temp_a1_7;
    u8 *temp_a1_8;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_a1_10;
    void *temp_a1_9;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    u8 *var_s0;

    sp4B = D_8032AA80;
    temp_t7 = M2C_FIELD(arg0, s32 *, 0x7168);
    __repair_frame.f50 = temp_t7;
    if (temp_t7 >= 0)
    {
        func_8021D228(temp_t7, 3, &__repair_frame, 0);
        func_8021CEF8(__repair_frame.f50, 3, 0, 0.0, 0);
    }
    /*__repair_loop_weight*/do {do {do { var_s1 = 0; } while (0);} while (0);} while (0);
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6D44) > 0)
    {
        do
        {
            temp_a1 = M2C_FIELD(var_s0, u8 **, 0x6CE0);
            if ((temp_a1 != NULL) && (func_80320CE0(temp_a1) != 0))
            {
                temp_a1_2 = M2C_FIELD(var_s0, u8 **, 0x6CE0);
                temp_v0 = M2C_FIELD(temp_a1_2, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0, M2C_UNK (**)(u8 *, u8 *), 0x1C)(&temp_a1_2[M2C_FIELD(temp_v0, s16 *, 0x18)], temp_a1_2);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6D44));
        var_s1 = 0;
    }
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6DA8) > 0)
    {
        do
        {
            temp_a1_3 = M2C_FIELD(var_s0, u8 **, 0x6D48);
            if ((temp_a1_3 != NULL) && (func_80320CE0(temp_a1_3) != 0))
            {
                temp_a1_4 = M2C_FIELD(var_s0, u8 **, 0x6D48);
                temp_v0_2 = M2C_FIELD(temp_a1_4, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(u8 *, u8 *), 0x1C)(&temp_a1_4[M2C_FIELD(temp_v0_2, s16 *, 0x18)], temp_a1_4);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6DA8));
        var_s1 = 0;
    }
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E3C) > 0)
    {
        do
        {
            temp_a1_5 = M2C_FIELD(var_s0, u8 **, 0x6E28);
            if ((temp_a1_5 != NULL) && (func_80320CE0(temp_a1_5) != 0))
            {
                temp_a1_6 = M2C_FIELD(var_s0, u8 **, 0x6E28);
                temp_v0_3 = M2C_FIELD(temp_a1_6, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_3, M2C_UNK (**)(u8 *, u8 *), 0x1C)(&temp_a1_6[M2C_FIELD(temp_v0_3, s16 *, 0x18)], temp_a1_6);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6E3C));
        var_s1 = 0;
    }
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EE8) > 0)
    {
        do
        {
            temp_a1_7 = M2C_FIELD(var_s0, u8 **, 0x6EE0);
            if ((temp_a1_7 != NULL) && (func_80320CE0(temp_a1_7) != 0))
            {
                temp_a1_8 = M2C_FIELD(var_s0, u8 **, 0x6EE0);
                temp_v0_4 = M2C_FIELD(temp_a1_8, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_4, M2C_UNK (**)(u8 *, u8 *), 0x1C)(&temp_a1_8[M2C_FIELD(temp_v0_4, s16 *, 0x18)], temp_a1_8);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6EE8));
        var_s1 = 0;
    }
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6674) > 0)
    {
        do
        {
            temp_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x664C);
            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x14) != 0))
            {
                func_802D7314(temp_a0);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6674));
        var_s1 = 0;
    }
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6FB8) > 0)
    {
        do
        {
            temp_a0_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x6F94);
            if ((temp_a0_2 != NULL) && (func_80317D90(temp_a0_2) != 0)) {/*__repair_call_balance*/func_802E555C((s32) M2C_FIELD(var_s0, M2C_UNK **, 0x6F94));
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6FB8));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EFC) > 0)
    {
        u8 *__repair_phase_var_s0;
        do { __repair_phase_var_s0 = arg0; } while (0);
        do
        {
            temp_a0_3 = M2C_FIELD(__repair_phase_var_s0, M2C_UNK **, 0x6EEC);
            if ((temp_a0_3 != NULL) && (func_80317D90(temp_a0_3) != 0))
            {
                func_802E555C((s32) M2C_FIELD(__repair_phase_var_s0, M2C_UNK **, 0x6EEC));
            }
            var_s1 += 1;
            __repair_phase_var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6EFC));
    }
    temp_s0 = arg0 + 0x365C;
    if (func_80317D90(temp_s0) != 0)
    {
        func_802E555C((s32) temp_s0);
    }
    temp_s0_2 = arg0 + 0x4E3C;
    if (func_80317D90(temp_s0_2) != 0)
    {
        func_802E555C((s32) temp_s0_2);
    }
    func_8031A79C(0);
    temp_s0_3 = arg0 + 0x70F8;
    if (func_803096B0(temp_s0_3) != 0)
    {
        func_8030916C(temp_s0_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0));
        func_80309088(temp_s0_3);
    }
    M2C_FIELD(arg0, f32 *, 0x7174) = (f32) M2C_FIELD(arg0, f32 *, 0x71B4);
    M2C_FIELD(arg0, f32 *, 0x7188) = (f32) M2C_FIELD(arg0, f32 *, 0x71B8);
    if (func_802BCC2C(arg0 + 0x6368) != 0)
    {
        var_fv0 = 80.0f;
    }
    else
    {
        var_fv0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x71A4) = var_fv0;
    if (sp4B == 0xC)
    {
        var_fv0_2 = 112.0f;
    }
    else
    {
        var_fv0_2 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x71A8) = var_fv0_2;
    if ((s32) sp4B < 0x10)
    {
        temp_s0_4 = arg0 + 0x4B88;
        if ((func_802AFD20(arg0) == 0) && (func_802BCC2C(temp_s0_4) != 0))
        {
            temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x4E18);
            if ((temp_v0_5 == 5) || (temp_v0_5 == 0xB) || (temp_v0_5 == 9))
            {
                func_802BCC34(temp_s0_4, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 1);
            }
            else if (temp_v0_5 != 0xD)
            {
                func_802BCC34(temp_s0_4, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 0);
            }
        }
    }
    temp_a1_9 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
    if ((temp_a1_9 != NULL) && (M2C_FIELD(arg0, u8 *, 0x35E0) == 0))
    {
        func_80308924(temp_a1_9, temp_a1_9);
    }
    if (D_8032AA80 == 0xC)
    {
        var_v0 = 1;
    }
    else
    {
      var_v0 = 0;
    }
    if (var_v0 != 0)
    {
        if (M2C_FIELD(arg0, u8 *, 0x4E38) != 0)
        {
            func_802ABF54(arg0, 1);
        }
        else
        {
            func_802AC678(arg0, 0);
        }
    }
    else if (M2C_FIELD(arg0, u8 *, 0x4E38) != 0)
    {
        func_802ABF54(arg0, 0);
    }
    temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x32A4);
    if ((temp_v0_6 == 8) || (temp_v0_6 == 4))
    {
        if (M2C_FIELD(arg0, u8 *, 0x78C) != 0)
        {
            func_802F7844(arg0 + 0x6D0);
        }
    }
    else if (M2C_FIELD(arg0, u8 *, 0x35E0) != 0)
    {
        func_8029DF08(arg0 + 0x3570);
    }
    temp_s0_5 = arg0 + 0x10;
    if (func_802FA208(temp_s0_5) != 0)
    {
        func_802FA45C(temp_s0_5);
    }
    if (M2C_FIELD(arg0, s32 *, 0x32A4) != 5)
    {
        temp_a1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
        if (temp_a1_10 != NULL)
        {
            temp_v0_7 = M2C_FIELD(temp_a1_10, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, void *), 0x64)(M2C_FIELD(temp_v0_7, s16 *, 0x60) + temp_a1_10, temp_a1_10);
        }
        if (__repair_frame.f50 >= 0)
        {
            func_8021CEF8(__repair_frame.f50, 3, 0.0, (f64) __repair_frame.f4C, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x3343) != 0)
        {
            func_802CD5D8(arg0 + 0x32BC);
        }
    }
}
