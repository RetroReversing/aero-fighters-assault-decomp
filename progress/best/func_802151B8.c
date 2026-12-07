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

M2C_UNK func_80209508();                            /* extern */
s32 func_80214CE0(f32);                             /* extern */
M2C_UNK func_802171F0(f32, f32, f32, f32, f32, f32, void *); /* extern */
s32 func_80219210(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *); /* extern */
M2C_UNK func_8021A370(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *); /* extern */
M2C_UNK func_80231C58(s32, M2C_UNK *, u16 *);       /* extern */
extern void *D_8024E710;
extern s32 D_8025C394;
extern s32 D_8025C398;
extern s32 *D_8025C39C;
extern f32 *D_8025C3A0;
extern u8 *D_8025C3A4;
extern s32 D_8025C3E0;
extern s32 D_8025C3E4[];
extern u16 D_80280BD8;
extern u16 D_80280BE6;

s32 func_802151B8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 **arg6, f32 **arg7, void **arg8) {
    s32 *__g_D_80280BD8 = &D_80280BD8;
    f32 sp98;
    s32 temp_a0;
    s32 temp_t3;
    u16 temp_v0;
    s32 var_s3;
    u16 temp_v0_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;

    D_8025C398 = 0;
    if ((arg0 == arg3) && (arg1 == arg4) && (arg2 == arg5)) {
        temp_v0 = func_80214CE0(arg0);
        if (temp_v0 == 0xFFFF) {
            *arg6 = NULL;
            *arg7 = NULL;
            *arg8 = NULL;
            return 0;
        }
        *D_8025C39C = temp_v0;
        *D_8025C3A0 = 0.0f;
        M2C_FIELD(D_8025C3A4, f32 *, 0) = 0.0f;
        M2C_FIELD(D_8025C3A4, f32 *, 4) = 0.0f;
        M2C_FIELD(D_8025C3A4, f32 *, 8) = 1.0f;
        *arg6 = D_8025C39C;
        *arg7 = D_8025C3A0;
        *arg8 = D_8025C3A4;
        return 1;
    }
    var_s3 = 0;
    if ((s32) D_80280BE6 > 0) {
        do {
            temp_s1 = (var_s3 * 0x24) + D_8025C3E0;
            temp_v0_2 = M2C_FIELD(temp_s1, u16 *, 0);
            if ((temp_v0_2 != 0xFFFF) && (M2C_FIELD(temp_s1, u8 *, 8) & 1)) {
                temp_s4 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (temp_v0_2 * 4));
                temp_s0 = (*M2C_FIELD(temp_s1, u16 **, 4) << 6) + D_8025C3E4[0];
                if (func_80219210(arg0, arg1, arg2, arg3, arg4, arg5, M2C_FIELD(temp_s0, f32 *, 0x30), M2C_FIELD(temp_s0, f32 *, 0x34), M2C_FIELD(temp_s0, f32 *, 0x38), M2C_FIELD(temp_s1, f32 *, 0xC), &sp98) != 0) {
                    if (!(M2C_FIELD(temp_s4, u8 *, 0x11) & 6)) {
                        D_8025C39C[D_8025C398] = var_s3;
                        D_8025C3A0[D_8025C398] = sp98;
                        func_8021A370(arg0, arg1, arg2, arg3, arg4, arg5, sp98, M2C_FIELD(temp_s0, f32 *, 0x30), M2C_FIELD(temp_s0, f32 *, 0x34), M2C_FIELD(temp_s0, f32 *, 0x38), (D_8025C398 * 0xC) + D_8025C3A4);
                        temp_a0 = D_8025C398 + 1;
                        D_8025C398 = temp_a0;
                        if (temp_a0 >= (s32) (*__g_D_80280BD8)) {
                            func_80231C58(temp_a0, "DB_NQUERIES", __g_D_80280BD8);
                            D_8025C398 -= 1;
                        }
                    } else {
                        D_8025C394 = var_s3;
                        func_802171F0(arg0, arg1, arg2, arg3, arg4, arg5, temp_s1);
                    }
                }
            }
            temp_t3 = (var_s3 + 1) & 0xFFFF;
            var_s3 = temp_t3;
        } while (temp_t3 < (s32) D_80280BE6);
    }
    *arg6 = D_8025C39C;
    *arg7 = D_8025C3A0;
    *arg8 = D_8025C3A4;
    func_80209508();
    return D_8025C398;
}
