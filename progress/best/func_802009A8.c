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

void func_802116AC(s32, s32, void *); /* matched callee */
M2C_UNK func_8021B4B0(s32, u8, M2C_UNK *);          /* extern */
M2C_UNK func_8022A210(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_8022A918(M2C_UNK *, s32, s32, s32, f32); /* extern */
extern s32 D_8025C3E0[];

void func_802009A8(s32 arg0, void *arg1) {
    f32 sp90[3];
    M2C_UNK sp60;
    f32 *var_s1;
    f32 temp_ft2;
    s32 var_s4;
    s32 temp_s7 ;
    u8 temp_s6;
    u8 *var_s0;
    u8 *var_s2;

    temp_s6 = M2C_FIELD(arg1, u8 *, 0x10);
    temp_s7 = *(u16 *)(D_8025C3E0[0] + (((arg0 * 9) << 2)));
    var_s0 = M2C_FIELD(arg1, M2C_UNK **, 0);
    var_s1 = M2C_FIELD(arg1, f32 **, 4);
    var_s2 = M2C_FIELD(arg1, M2C_UNK **, 8);
    if ((s32) temp_s6 > 0) {
        var_s4 = 0;
        do {
            func_802116AC((s32) temp_s7, (s32) *(s32 *)(M2C_FIELD(arg1, s32 *, 0xC) + var_s4), &sp60);
            if ((M2C_FIELD(arg1, u8 *, 0x11) & 1) && (var_s0 != NULL)) {
                func_8022A918(&sp60, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8), M2C_FIELD(var_s0, f32 *, 0xC));
                var_s0 += 0x10;
            }
            if ((M2C_FIELD(arg1, u8 *, 0x11) & 2) && (var_s1 != NULL)) {
                temp_ft2 = *var_s1;
                var_s1 += 3;
                sp90[0] += temp_ft2;
                sp90[1] += M2C_FIELD(var_s1, f32 *, -8);
                sp90[2] += M2C_FIELD(var_s1, f32 *, -4);
            }
            if ((M2C_FIELD(arg1, u8 *, 0x11) & 4) && (var_s2 != NULL)) {
                func_8022A210(&sp60, M2C_FIELD(var_s2, s32 *, 0), M2C_FIELD(var_s2, s32 *, 4), M2C_FIELD(var_s2, s32 *, 8));
                var_s2 += 0xC;
            }
            func_8021B4B0(arg0, *(s32 *)(M2C_FIELD(arg1, s32 *, 0xC) + var_s4), &sp60);
            var_s4 += 1;
        } while (var_s4 != temp_s6);
    }
}
