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

M2C_UNK func_802C490C(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK func_802D50C0(void *);                      /* extern */
M2C_UNK func_802FD054(void *);                      /* extern */
M2C_UNK func_8030338C(void *);                      /* extern */
M2C_UNK func_803172C4(void *);                      /* extern */
M2C_UNK func_8031C658(void *);                      /* extern */
extern M2C_UNK D_80343A40;

void *func_802E429C(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x152C), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803172C4(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x1A0) = &D_80343A40;
        func_802D50C0(var_s0 + 0x1A4);
        func_8031C658(var_s0 + 0x2B8);
        func_8031C658(var_s0 + 0x3A8);
        func_802FD054(var_s0 + 0x498);
        func_8030338C(var_s0 + 0x96C);
        func_8030338C(var_s0 + 0x9E0);
        func_8030338C(var_s0 + 0xA54);
        func_8030338C(var_s0 + 0xAC8);
        func_8030338C(var_s0 + 0xB3C);
        func_8030338C(var_s0 + 0xBB0);
        func_8030338C(var_s0 + 0xC24);
        func_8030338C(var_s0 + 0xC98);
        func_8030338C(var_s0 + 0xD0C);
        func_8030338C(var_s0 + 0xD80);
        func_8030338C(var_s0 + 0xDF4);
        func_8030338C(var_s0 + 0xE68);
        func_802C490C(var_s0 + 0xEDC);
        func_802C490C(var_s0 + 0x1070);
        func_802C490C(var_s0 + 0x1204);
        func_802C490C(var_s0 + 0x1398);
        M2C_FIELD(var_s0, s32 *, 4) = 0xFFFF;
        M2C_FIELD(var_s0, s8 *, 0x790) = 0;
    }
    return var_s0;
}
