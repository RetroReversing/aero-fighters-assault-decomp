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

M2C_UNK func_802C490C(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_802D3CB0(void *);                      /* extern */
M2C_UNK func_80314230(void *);                      /* extern */
M2C_UNK func_803172C4(void *);                      /* extern */
extern M2C_UNK D_8033F140;

void *func_8029206C(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0xE24), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803172C4(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x1A0) = &D_8033F140;
        func_802D3CB0(var_s0 + 0x1A4);
        SystemHeap_RunBlockFunc8(var_s0 + 0x2CC, 5, 0x194, func_802C490C);
        func_80314230(var_s0 + 0xAE4);
        func_802C490C(var_s0 + 0xC84);
        M2C_FIELD(var_s0, s8 *, 0xAD0) = 0x2E;
        M2C_FIELD(var_s0, s8 *, 0xAD1) = 0x37;
        M2C_FIELD(var_s0, f32 *, 0x288) = 0.0f;
    }
    return var_s0;
}
