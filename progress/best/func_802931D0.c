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

M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_80293010(f32);            /* extern */
M2C_UNK func_802AFFF8(void *, M2C_UNK);             /* extern */
f32 func_802CF60C(f32, M2C_UNK);                    /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_8032392C;
extern f32 D_8033F480;
extern f32 D_80347DA0[255];

s32 func_802931D0(void *arg0_in, void *arg1, M2C_UNK arg2) {
  void * arg0;
    int p_index;
    f32 f;
    f32 step;
    
    f32 last;
  arg0 = arg0_in;
  arg0_in = 0;

    step = D_8033F480;
    M2C_FIELD(arg0, M2C_UNK **, 0x74) = arg1;
    f = step;
    func_80224CA8(0x33);
    func_80224CA8(7);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s32 *, 0x7168);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s32 *, 0x7168) = 9;
    func_80205E0C(0, 9);
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x74), 0x41000000);
    M2C_FIELD(arg0, s8 *, 0x88) = 0;
    M2C_FIELD(arg0, s8 *, 0x89) = 0;
    p_index = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    do {
        D_80347DA0[p_index++] = func_802CF60C(f, 3) * 1.0f;
        f += step;
    } while ((u32)(D_80347DA0 + p_index) < (u32)&D_80347DA0[255]);
    for (p_index = 0; p_index < 255; p_index++) {
        D_80347DA0[p_index] = D_80347DA0[p_index] / D_80347DA0[254];
        D_80347DA0[p_index] = D_80347DA0[p_index] * 255.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    last = D_80347DA0[254];
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, f32 *, 0x98) = -1.0f;
    func_80293010(last);
    func_80231A24(&D_8032392C);
    func_80309B08(0, 0, 0);
    return 1;
}
