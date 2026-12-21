/* machine draft (m2c) for ido-5.3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

s16 getFxCount(void); /* matched callee */
s32 getFxRecord(int); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK debugPrintf(); /* extern */
f32 randomUnitFloat();                                /* extern */
s8 func_802AFD20(s32);                              /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK transformVec3ByMtx(f32 *, f32 *, f32 *);         /* extern */
extern s32 gSlotBase;
extern u8 D_8032BCD8;
extern M2C_UNK D_8032BD0C;
extern f32 D_803476A4[3];
extern s8 gFxPaused;
extern M2C_UNK D_803493C8;
extern M2C_UNK D_803493F0;
extern M2C_UNK D_80349418;
extern M2C_UNK sRandomVecs;

void func_8031A79C(s32 arg0) {
    f32 temp_fs2;
    s32 arg0_late;
    u8 staged_global0;
  f32 __repair_entry_temp_fs2;
    int record_index;
    int unused_choice;
    s32 spD4;
    char sp88[0x4C];
    f32 sp7C[3];
    M2C_UNK *var_s1;
    M2C_UNK *var_s3;
    M2C_UNK *var_s4;
    f32 temp_fs5;
    f32 temp_ft3;
    f32 temp_ft4;
    s16 temp_v1;
    s16 var_s0;
    u8 *temp_v0;
    void *temp_v0_2;

    arg0_late = arg0;
    staged_global0 = D_8032BCD8;
    spD4 = gSlotBase;
    if (staged_global0 == 0) {
        D_8032BCD8 = 1;
        do { do { temp_fs5 = D_803476A4[0]; } while (0); } while (0);
        var_s3 = &D_803493C8;
        var_s1 = &D_80349418;
        var_s4 = &D_803493F0;
        do {
            __repair_entry_temp_fs2 = temp_fs2;
            do { do { temp_fs2 = randomUnitFloat() * 2.0f * temp_fs5; } while (0); } while (0);
            do { math_mtx4Identity(sp88);
            mtxRotateAxis(sp88, __repair_entry_temp_fs2, 0x7A); } while (0);
            sp7C[0] = 0.0f;
            sp7C[2] = 0.0f;
            record_index = 1;
            unused_choice = arg0 ? 1 : 2;
            sp7C[record_index] = 1.0f;
            transformVec3ByMtx(sp7C, sp7C, sp88);
            temp_ft4 = sp7C[record_index];
            sp7C[2] = 0.0f;
            sp7C[record_index] = -0.5f;
            M2C_FIELD(var_s3, f32 *, 0) = (f32) (sp7C[0] + 0.5f);
            M2C_FIELD(var_s3, f32 *, 4) = (f32) (temp_ft4 + 0.5f);
            sp7C[0] = D_803476A4[record_index];
            transformVec3ByMtx(sp7C, sp7C, sp88);
            temp_ft3 = sp7C[record_index];
            sp7C[2] = 0.0f;
            sp7C[record_index] = -0.5f;
            M2C_FIELD(var_s4, f32 *, 0) = (f32) (sp7C[0] + 0.5f);
            M2C_FIELD(var_s4, f32 *, 4) = (f32) (temp_ft3 + 0.5f);
            sp7C[0] = D_803476A4[2];
            transformVec3ByMtx(sp7C, sp7C, sp88);
            var_s1 += 2;
            var_s3 += 2;
            var_s4 += 2;
            M2C_FIELD(var_s1, f32 *, -8) = (f32) (sp7C[0] + 0.5f);
            M2C_FIELD(var_s1, f32 *, -4) = (f32) (sp7C[record_index] + 0.5f);
        } while (var_s1 != &sRandomVecs);
    }
    var_s0 = 0;
    if (getFxCount() > 0) {
        do {
            temp_v0 = getFxRecord(var_s0);
            temp_v1 = M2C_FIELD(temp_v0, s16 *, 0);
            if ((temp_v1 < 0) || (temp_v1 >= 0x21)) {
                debugPrintf(&D_8032BD0C, temp_v0, M2C_FIELD(temp_v0, s16 *, 0));
            } else if (M2C_FIELD(temp_v0, s16 *, 0x68) > 0) {
                temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0xB0);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, s32), 0x14)(M2C_FIELD(temp_v0_2, s16 *, 0x10) + temp_v0, arg0_late);
            }
            var_s0 += 1;
        } while (var_s0 < getFxCount());
    }
    gFxPaused = func_802AFD20(spD4);
}
