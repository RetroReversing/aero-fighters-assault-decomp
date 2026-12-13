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

void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8031F520(void *);                      /* extern */
extern M2C_UNK D_8033D990;
extern f32 D_80347914;
extern f32 D_80347918;
extern M2C_UNK func_8028A440;

void *func_8031FD00(void *arg0, f32 unused_parameter) {
    s16 __repair_narrow_0;
    s16 __repair_narrow_1;
    void *sp20;
    s32 temp_ft3;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;
    u8 *var_s0;
    f32 k_255p0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x1DC), var_s0 = temp_v0, (temp_v0 != NULL))) {
        { u8 *m = var_s0;
        func_8031F520(m);
        temp_a0 = (m + 0xEC);
        }
        sp20 = temp_a0;
        M2C_FIELD(var_s0, s16 *, 0) = 3;
        SystemHeap_RunBlockFunc8(temp_a0, 0x14, 0xC, &func_8028A440);
        temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(var_s0, s16 *, 0xB4) = 0x14;
        M2C_FIELD(var_s0, s16 *, 0xD6) = 0xF;
        M2C_FIELD(var_s0, s16 *, 0xA4) = 1;
        M2C_FIELD(var_s0, s16 *, 0xA6) = 0xE;
        M2C_FIELD(var_s0, s16 *, 0x9C) = 0x199;
        M2C_FIELD(var_s0, s16 *, 0x98) = 0x20;
        M2C_FIELD(var_s0, s16 *, 0x9A) = 0x20;
        M2C_FIELD(var_s0, M2C_UNK **, 0xDC) = sp20;
        M2C_FIELD(var_s0, f32 *, 0xA0) = 15.0f;
        do { M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s1, s16 *, 0x50) + var_s0, 0x41F00000); } while (0);
        temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK), 0x5C)(M2C_FIELD(temp_s1, s16 *, 0x58) + var_s0, 0x40200000);
        temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        k_255p0 = 255.0f;
        temp_ft3 = (s32) (k_255p0 * 1.0f);
        __repair_narrow_0 = (s16) temp_ft3;
        __repair_narrow_1 = (s16) (s32) (0.85f * k_255p0);
        M2C_FIELD(var_s0, s16 *, 0xE0) = __repair_narrow_0;
        M2C_FIELD(var_s0, s16 *, 0xE2) = __repair_narrow_1;
        M2C_FIELD(var_s0, s16 *, 0xE4) = (s16) (s32) (D_80347918 * k_255p0);
        M2C_FIELD(var_s0, s16 *, 0x8A) = 1;
        M2C_FIELD(var_s0, s16 *, 0xE6) = (s16) temp_ft3;
        M2C_FIELD(var_s0, s16 *, 0x7C) = (s16) temp_ft3;
        M2C_FIELD(var_s0, s16 *, 0x76) = (s16) temp_ft3;
        M2C_FIELD(var_s0, s16 *, 0x78) = (s16) (s32) (0.25f * k_255p0);
        M2C_FIELD(var_s0, f32 *, 0x64) = 2.0f;
        M2C_FIELD(var_s0, s16 *, 0x7A) = (s16) (s32) (0.0f * k_255p0);
        M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK), 0x64)(M2C_FIELD(temp_s1, s16 *, 0x60) + var_s0, &D_8033D990, 8);
        temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK), 0x6C)(M2C_FIELD(temp_s1, s16 *, 0x68) + var_s0, 0x40A00000);
        temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0xB0);
        M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK), 0x74)(M2C_FIELD(temp_s1, s16 *, 0x70) + var_s0, 1);
        M2C_FIELD(var_s0, s16 *, 0x70) = 0x14;
    }
    return var_s0;
}
