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

M2C_UNK func_802116AC(u16, u8, M2C_UNK *);          /* extern */
M2C_UNK func_8021B4B0(s32, u8, M2C_UNK *);          /* extern */
M2C_UNK func_8022A210(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_8022A918(M2C_UNK *, s32, s32, s32, f32); /* extern */
extern s32 D_8025C3E0;

void func_802009A8(s32 arg0, void *arg1) {
int *__repair_home0 = &arg0;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;

    f32 sp98;
    f32 sp94;
    f32 sp90;
    M2C_UNK sp60;
    f32 *var_s1;
    f32 temp_ft2;
    s32 var_s4;
    u16 temp_s7;
    u8 temp_s6;
    u8 *var_s0;
    u8 *var_s2;
    u16 temp;
    u16 *temp2;

    temp_s6 = M2C_FIELD(arg1, u8 *, 0x10);
    temp2 = (u16 *)(D_8025C3E0 + ((*__repair_home0) * 0x24));
    temp = *temp2;
    temp_s7 = temp;
    var_s0 = M2C_FIELD(arg1, M2C_UNK **, 0);
    var_s1 = M2C_FIELD(arg1, f32 **, 4);
    var_s2 = M2C_FIELD(arg1, M2C_UNK **, 8);
    var_s4 = 0;
    if ((s32) temp_s6 > 0) {
        loop_0: {
            func_802116AC(temp_s7, *(s32 *)(M2C_FIELD(arg1, s32 *, 0xC) + var_s4), &sp60);
            if ((M2C_FIELD(arg1, u8 *, 0x11) & 1) && (var_s0 != NULL)) {
                func_8022A918(&sp60, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8), M2C_FIELD(var_s0, f32 *, 0xC));
                var_s0 += 0x10;
            }
            if (M2C_FIELD(arg1, u8 *, 0x11) & 2)
    {
      temp_ft2 = *var_s1;
      if ((var_s1 != NULL))
      {
                var_s1 += 0xC;
                sp90 += temp_ft2;
                sp94 += M2C_FIELD(var_s1, f32 *, -8);
                sp98 += M2C_FIELD(var_s1, f32 *, -4);
                  }
    }
            if ((M2C_FIELD(arg1, u8 *, 0x11) & 4) && (var_s2 != NULL)) {
                func_8022A210(&sp60, M2C_FIELD(var_s2, s32 *, 0), M2C_FIELD(var_s2, s32 *, 4), M2C_FIELD(var_s2, s32 *, 8));
                var_s2 += 0xC;
            }
            func_8021B4B0((*__repair_home0), *(s32 *)(M2C_FIELD(arg1, s32 *, 0xC) + var_s4), &sp60);
            var_s4 += 1;
        } if (var_s4 != temp_s6) { goto loop_0; }
    }
}
