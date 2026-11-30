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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK func_8021E6EC(M2C_UNK, f64);                /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, s32, M2C_UNK *);         /* extern */
s32 func_8030A36C(s32);                             /* extern */
extern M2C_UNK D_803285F4;
extern M2C_UNK D_80328624;
extern M2C_UNK D_80328634;
extern M2C_UNK D_8032863C;
extern M2C_UNK D_80328644;
extern M2C_UNK D_80329044;
extern u8 D_8032AA80;
extern M2C_UNK D_80348B6D;
extern u8 D_80348B7F;
extern u8 D_80348B87;
extern u8 D_80348B8F;
extern u8 D_80348B97;

void func_802F1444(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C;
    u8 sp[256];
    M2C_UNK sp30;
    M2C_UNK *var_s0;
    s32 temp_v0_2;
    u8 temp_v0;

    M2C_MEMCPY_ALIGNED(&sp30, &D_803285F4, 0x30);
    func_8021E6EC(0, 1.0);
    temp_v0 = *(&D_80348B6D + arg3);
    switch (temp_v0) {                              /* switch 1; irregular */
        var_s0 = sp2C;
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 4);
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 8);
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0);
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0xC);
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x10);
        break;
        var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x14);
        break;
    }
    func_8021E66C(2);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    switch (D_8032AA80) {                           /* switch 2; irregular */
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
        switch (temp_v0_2) {                        /* switch 3; irregular */
            switch (D_80348B7F) {                   /* switch 4; irregular */
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 4);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 8);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0xC);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x10);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x14);
                break;
            }
            func_8021E87C(arg1, arg2, var_s0);
            func_8021E87C(arg1, arg2 - 8, &D_80328624);
            return;
            switch (D_80348B8F) {                   /* switch 5; irregular */
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 4);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 8);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0xC);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x10);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x14);
                break;
            }
            func_8021E87C(arg1, arg2, var_s0);
            func_8021E87C(arg1, arg2 - 8, &D_80328634);
            return;
            switch (D_80348B87) {                   /* switch 6; irregular */
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 4);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 8);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0xC);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x10);
                break;
                var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x14);
                break;
            }
            func_8021E87C(arg1, arg2, var_s0);
            func_8021E87C(arg1, arg2 - 8, &D_8032863C);
            return;
        }
        break;
        switch (D_80348B97) {                       /* switch 7; irregular */
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 4);
            break;
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 8);
            break;
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0);
            break;
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0xC);
            break;
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x10);
            break;
            var_s0 = M2C_FIELD(&D_80329044, M2C_UNK **, 0x14);
            break;
        }
        func_8021E87C(arg1, arg2, var_s0);
        func_8021E87C(arg1, arg2 - 8, &D_80328644);
        return;
        func_8021E87C(arg1, arg2, var_s0);
        func_8021E87C(arg1, arg2 - 8, M2C_FIELD((sp + (func_8030A36C(arg3) * 4)), M2C_UNK **, 0x30));
        return;
    }
}
