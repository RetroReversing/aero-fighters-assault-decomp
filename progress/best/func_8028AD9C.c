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

void getChanMatrix();
f32 randomUnitFloat();
void func_8028ACF4();
f32 fastSin(f32);
s32 transformVec3ByMtx();
extern char D_80323490[];
extern f64 D_8033EB28;
extern f32 D_8033EB30;
extern f32 D_8033EB34;
extern f32 D_8033EB38;
extern f32 D_8033EB3C;

typedef struct { u8 pad[0x40]; } Sp100;
typedef struct { u8 pad[0x30]; f32 f30; f32 f34; f32 f38; u8 pad2[4]; } SpC0;

void func_8028AD9C(s8 *arg0, f32 arg1) {
    Sp100 sp100;
    SpC0 spC0;
    f32 sp80;
    f32 sp74[2];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft0;
    s32 var_s5;
    s32 limit;
    s8 *temp_s0;
    s8 *temp_s0_2;
    s8 *temp_s0_3;
    char *var_s1;
    char *var_s2;
    char *var_s3;
    char *var_s4;

    getChanMatrix(0, 1, (s32)&sp100);
    func_8028ACF4((s32)arg0, (s32)&spC0);
    M2C_FIELD(arg0, f32 *, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = arg1;
    M2C_FIELD(arg0, f32 *, 0x4C) = arg1;
    var_s3 = arg0 + 0x1248;
    var_s5 = 0;
    var_s1 = arg0;
    var_s4 = arg0 + 0x1194;
    var_s2 = arg0;
    
    M2C_FIELD(arg0, f32 *, 0x1300) = (f32) ((f64) arg1 * D_8033EB28);
    sp80 = arg1 * arg1 * 0.025f;
    do { f32 *t = sp74; t[1] = arg1 * 0.125f; } while (0);
    sp74[0] = arg1 * 0.33333334f;
    loop_0: {
        do { temp_fs3 = randomUnitFloat() + (((f32) var_s5 * 2 * 3.1415927f) / 15.0f); } while (0);
        temp_fs0 = randomUnitFloat();
        temp_fs1 = temp_fs3;
        do {
        temp_fs1 += 1.5707964f;
    } while (0);
        temp_fs1 = fastSin(temp_fs1);
        do { do { temp_fs2 = randomUnitFloat(); } while (0); } while (0);
        temp_ft0 = (temp_fs2 + 1.0f) * fastSin(temp_fs3);
        M2C_FIELD(var_s1, f32 *, 0x1194) = (f32) ((temp_fs0 + 1.0f) * temp_fs1);
    M2C_FIELD(var_s1, f32 *, 0x1198) = 0.0f;
        M2C_FIELD(var_s1, f32 *, 0x119C) = temp_ft0;
        transformVec3ByMtx((limit = 0xF, var_s4), var_s4, &sp100);
        temp_fs0 = M2C_FIELD(arg0, f32 *, 0x1300);
        M2C_FIELD(var_s1, f32 *, 0x1194) = (f32) (M2C_FIELD(var_s1, f32 *, 0x1194) * temp_fs0);
        M2C_FIELD(var_s1, f32 *, 0x1198) = (f32) (M2C_FIELD(var_s1, f32 *, 0x1198) * temp_fs0);
        M2C_FIELD(var_s1, f32 *, 0x119C) = (f32) (M2C_FIELD(var_s1, f32 *, 0x119C) * temp_fs0);
        M2C_FIELD(var_s1, f32 *, 0x1248) = spC0.f30;
        do { M2C_FIELD(var_s1, f32 *, 0x1250) = spC0.f38; M2C_FIELD(var_s1, f32 *, 0x124C) = spC0.f34;
        M2C_FIELD(var_s3, f32 *, 0) += ((arg1 * arg1 * 0.025f) * M2C_FIELD(var_s4, f32 *, 0));
        M2C_FIELD(var_s3, f32 *, 4) += (sp80 * M2C_FIELD(var_s4, f32 *, 4));
        M2C_FIELD(var_s3, f32 *, 8) += (sp80 * M2C_FIELD(var_s4, f32 *, 8));
        temp_s0 = M2C_FIELD(var_s2, void **, 0x1A0);
        M2C_FIELD(temp_s0, s32 (**)(void *, f32), 0x54)(M2C_FIELD(temp_s0, s16 *, 0x50) + var_s2 + 0xF0, sp74[1]);
        temp_s0 = M2C_FIELD(var_s2, void **, 0x1A0);
        M2C_FIELD(temp_s0, s32 (**)(void *, f32), 0x6C)(M2C_FIELD(temp_s0, s16 *, 0x68) + var_s2 + 0xF0, sp74[0]);
        temp_s0 = M2C_FIELD(var_s2, void **, 0x1A0);
        M2C_FIELD(temp_s0, s32 (**)(void *, s32 *, s32), 0x64)(M2C_FIELD(temp_s0, s16 *, 0x60) + var_s2 + 0xF0, D_80323490, 4); } while (0);
        var_s5 += 1;
        M2C_FIELD(var_s2, f32 *, 0x134) = 3.0f;
        M2C_FIELD(var_s2, f32 *, 0x138) = 3.0f;
        M2C_FIELD(var_s2, f32 *, 0x13C) = 3.0f;
        var_s1 += 0xC;
        var_s4 += 0xC;
        var_s3 += 0xC;
        var_s2 += 0x11C;
    } if (var_s5 != limit) { goto loop_0; }
}
