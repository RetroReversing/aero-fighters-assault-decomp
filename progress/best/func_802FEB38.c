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

void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_802FFC88(void *);                      /* extern */
M2C_UNK func_803085E8(void *);                      /* extern */
extern M2C_UNK D_80344970;
extern M2C_UNK func_802B3DFC;
extern M2C_UNK func_8030D26C;

void *func_802FEB38(void *arg0) {
    M2C_UNK *sp24;
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x9B34), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803085E8(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x6C) = &D_80344970;
        func_802FFC88(var_s0 + 0x70);
        SystemHeap_RunBlockFunc8(var_s0 + 0x414, 3, 0x6A0, &func_802B3DFC);
        sp24 = &func_8030D26C;
        SystemHeap_RunBlockFunc8(var_s0 + 0x17F4, 0xB, 0x68C, &func_8030D26C);
        SystemHeap_RunBlockFunc8(var_s0 + 0x5FF8, 9, 0x68C, &func_8030D26C);
    }
    return var_s0;
}
