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

M2C_UNK func_802BF76C(void *);                      /* extern */
M2C_UNK func_802C490C(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_803085E8(void *);                      /* extern */
extern M2C_UNK D_80341DC0;
extern M2C_UNK func_80292C9C;
extern M2C_UNK func_802B3DFC;

void *func_802C6AE0(void *arg0) {
    M2C_UNK *sp24;
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x95B8), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803085E8(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x6C) = &D_80341DC0;
        func_802BF76C(var_s0 + 0x70);
        func_802C490C(var_s0 + 0x1128);
        func_802C490C(var_s0 + 0x12BC);
        func_802C490C(var_s0 + 0x1450);
        sp24 = &func_80292C9C;
        SystemHeap_RunBlockFunc8(var_s0 + 0x15E4, 4, 0x414, &func_80292C9C);
        SystemHeap_RunBlockFunc8(var_s0 + 0x2634, 6, 0x414, &func_80292C9C);
        SystemHeap_RunBlockFunc8(var_s0 + 0x3EAC, 0xD, 0x6A0, &func_802B3DFC);
    }
    return var_s0;
}
