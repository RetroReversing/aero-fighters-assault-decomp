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

void *func_8022BE54(M2C_UNK);                       /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK, s32);     /* extern */
f32 func_8023499C();                                /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK func_803085E8(void *);                      /* extern */
M2C_UNK func_80311A44(void *);                      /* extern */
extern M2C_UNK D_8032B488;
extern M2C_UNK D_80346FD0;

void *func_80312E24(void *arg0) {
    f32 temp_fv1;
    s32 var_s1;
    void *temp_v0;
    void *temp_v0_2;
    u8 *var_s0;
    u8 *var_s2;

    var_s2 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x61C), var_s2 = temp_v0, (temp_v0 != NULL))) {
        func_803085E8(var_s2);
        M2C_FIELD(var_s2, M2C_UNK **, 0x6C) = &D_80346FD0;
        func_80311A44(var_s2 + 0x70);
        M2C_FIELD(var_s2, s32 *, 0x3F8) = 0;
        M2C_FIELD(var_s2, s8 *, 0x548) = 0;
        M2C_FIELD(var_s2, s8 *, 0x549) = 0;
        var_s1 = 0;
        var_s0 = var_s2;
        do {
            M2C_FIELD(var_s0, M2C_UNK **, 0x550) = NULL;
            M2C_FIELD(var_s0, M2C_UNK **, 0x550) = func_8022BE54(0x2C);
            if (var_s2 == (void *)-0x550) {
                func_80231A24(&D_8032B488, 0x2C, var_s1);
            } else {
                M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x550), s32 *, 0x1C) = 0xFFFF;
                M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x550), f32 *, 0x24) = (f32) (func_8023499C() * 5.0f);
                temp_v0_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x550);
                temp_fv1 = M2C_FIELD(temp_v0_2, f32 *, 0x24);
                if (temp_fv1 < 1.5f) {
                    M2C_FIELD(temp_v0_2, f32 *, 0x24) = 1.5f;
                } else if (temp_fv1 > 5.0f) {
                    M2C_FIELD(temp_v0_2, f32 *, 0x24) = 5.0f;
                }
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 != 0x32);
    }
    return var_s2;
}
