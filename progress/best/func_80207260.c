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

M2C_UNK func_80234C14(void *, void *);              /* extern */
M2C_UNK func_80234C78(void *, void *, void *);      /* extern */
M2C_UNK func_80234D30(void *, void *);              /* extern */

typedef struct {
    char pad0[0x120];
    f32 m120;
    f32 m124;
    f32 m128;
    f32 m12C;
    f32 m130;
    f32 m134;
    char pad138[0x8];
    f32 m140;
    f32 m144;
    f32 m148;
    f32 m14C;
    f32 m150;
    f32 m154;
    f32 m158;
    f32 m15C;
    f32 m160;
    f32 m164;
    f32 m168;
    f32 m16C;
    f32 m170;
    f32 m174;
    f32 m178;
    f32 m17C;
    f32 m180;
    f32 m184;
    char pad188[0x78];
    f32 m200;
    char pad204[0x8];
    f32 m20C;
    f32 m210;
    f32 m214;
} Rec_func_80207260_arg0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
} Rec_func_80207260_temp_s0;

void func_80207260(u8 *arg0_in_in) {
  u8 * arg0_in;
  u8 * arg0;
    s32 var_s0;
    s32 var_v1;
    void *temp_s0;
    void *temp_s1;
    u8 *temp_v0;

    long long phantom_wide = var_s0;
  arg0_in = arg0_in_in;
    var_s0 = 0;
  arg0 = arg0_in;
  do { arg0_in = 0; do { var_v1 = 0; } while (0); } while (0);
    (((Rec_func_80207260_arg0 *) arg0)->m174) = (((Rec_func_80207260_arg0 *) arg0)->m168) = (((Rec_func_80207260_arg0 *) arg0)->m15C) = (((Rec_func_80207260_arg0 *) arg0)->m150) = (((Rec_func_80207260_arg0 *) arg0)->m144) = ((((Rec_func_80207260_arg0 *) arg0)->m134));
    (((Rec_func_80207260_arg0 *) arg0)->m158) = (((((Rec_func_80207260_arg0 *) arg0)->m120) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    do { (((Rec_func_80207260_arg0 *) arg0)->m164) = (((((Rec_func_80207260_arg0 *) arg0)->m120) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m140) = (((((Rec_func_80207260_arg0 *) arg0)->m124) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m14C) = (((((Rec_func_80207260_arg0 *) arg0)->m124) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m184) = (((Rec_func_80207260_arg0 *) arg0)->m180) = (((Rec_func_80207260_arg0 *) arg0)->m17C) = (((Rec_func_80207260_arg0 *) arg0)->m178) = (((Rec_func_80207260_arg0 *) arg0)->m170) = 0.0f;
    (((Rec_func_80207260_arg0 *) arg0)->m148) = (((((Rec_func_80207260_arg0 *) arg0)->m128) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m16C) = (((((Rec_func_80207260_arg0 *) arg0)->m128) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m154) = (((((Rec_func_80207260_arg0 *) arg0)->m12C) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    (((Rec_func_80207260_arg0 *) arg0)->m160) = (((((Rec_func_80207260_arg0 *) arg0)->m12C) / ((((Rec_func_80207260_arg0 *) arg0)->m130))) * ((((Rec_func_80207260_arg0 *) arg0)->m134)));
    do {
        temp_v0 = (void *)(arg0); do { temp_v0 = (void *)((char *)temp_v0 + (s32)((((var_s0 * 3) << 2)))); } while (0);
        temp_s1 = temp_v0 + 0x1D0;
        func_80234C78(temp_s1, arg0 + (((s32) (var_v1 + 1) % 4) * 0xC) + 0x140, temp_v0 + 0x140);
        func_80234D30(temp_s1, temp_s1);
        do { do { do { var_v1 = (var_s0 + 1) & 0xFF; } while (0); } while (0); } while (0);
        do { do { do { var_s0 = var_v1; } while (0); } while (0); } while (0);
        do { do { do { var_v1 = var_s0; } while (0); } while (0); } while (0);
    } while (var_v1 < 4);
    temp_s0 = arg0 + 0x200; } while (0);
    func_80234C14(temp_s0, arg0 + 0x170);
    func_80234D30(temp_s0, temp_s0);
    (((Rec_func_80207260_arg0 *) arg0)->m20C) = (f32) -(((Rec_func_80207260_arg0 *) arg0)->m200);
    (((Rec_func_80207260_arg0 *) arg0)->m210) = (f32) -(((Rec_func_80207260_temp_s0 *) temp_s0)->m4);
    (((Rec_func_80207260_arg0 *) arg0)->m214) = (f32) -(((Rec_func_80207260_temp_s0 *) temp_s0)->m8);
}
