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

M2C_UNK func_802AB22C(s32, void *);                 /* extern */
s32 func_803084B0(); /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, s32, s32, s32);       /* extern */
M2C_UNK func_80318E74(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E7C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E84(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E94(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80324474;
extern M2C_UNK32 D_8034020C;
extern f32 D_80340210;
extern f32 D_80340214;
extern f32 D_80340218;
extern f32 D_8034021C;

s32 func_8029997C(u8 *arg0) {
    M2C_UNK sp74;
    s32 var_s4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    u8 *var_s1;
    u8 *var_s2;

    M2C_FIELD(arg0, s32 *, 0x3FF4) = func_803084B0((void *)6, 1, 4, 2, 2, 2, D_8034020C, 0.0f, D_80340210, 90.0f);
    M2C_FIELD(arg0, s32 *, 0x3FF8) = func_803084B0(arg0, 8, 1, 4, 2, 2, 2, D_80340214, 0.0f, 600.0f, 90.0f);
    M2C_FIELD(arg0, s32 *, 0x3FFC) = func_803084B0(arg0, 7, 1, 4, 2, 2, 2, 4000.0f, 0.0f, D_80340218, 90.0f);
    M2C_FIELD(arg0, s32 *, 0x4000) = func_803084B0(arg0, 9, 1, 4, 2, 2, 2, D_8034021C, 0.0f, 680.0f, 90.0f);
    M2C_MEMCPY_ALIGNED(&sp74, &D_80324474, 0x24);
    var_s4 = 0;
    var_s2 = arg0;
    var_s1 = arg0 + 0x70;
    do {
        temp_s0 = M2C_FIELD(var_s2, M2C_UNK **, 0x210);
        M2C_FIELD(temp_s0, M2C_UNK (**)(void *, s32, M2C_UNK), 0x74)(M2C_FIELD(temp_s0, s16 *, 0x70) + var_s2 + 0x70, var_s4 + 0xE, 0);
        temp_s0_2 = M2C_FIELD(var_s2, M2C_UNK **, 0x210);
        M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_s0_2, s16 *, 0xA8) + var_s2 + 0x70, 1);
        temp_s0_3 = M2C_FIELD(var_s2, M2C_UNK **, 0x210);
        M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_3, s16 *, 0xB0) + var_s2 + 0x70, 1);
        func_80318E74(var_s1, 4);
        func_80318E7C(var_s1, 2);
        func_80318E84(var_s1, 2);
        func_80318E94(var_s1, 2);
        func_80318D84(var_s1, M2C_FIELD(((M2C_UNK *)((u8 *)&sp74 + var_s4 * 12)), s32 *, 0), M2C_FIELD(((M2C_UNK *)((u8 *)&sp74 + var_s4 * 12)), s32 *, 4), M2C_FIELD(((M2C_UNK *)((u8 *)&sp74 + var_s4 * 12)), s32 *, 8));
        func_80318C1C(var_s1, 0x42B40000);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s1);
        var_s4 += 1;
        var_s2 += 0x152C;
        var_s1 += 0x152C;
    } while (var_s4 != 3);
    return 1;
}
