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
M2C_UNK func_802D4780(void *);                      /* extern */
M2C_UNK func_803172C4(void *);                      /* extern */
extern M2C_UNK D_80341810;

void *func_802BD20C(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x820), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803172C4(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x1A0) = &D_80341810;
        func_802D4780(var_s0 + 0x1A4);
        func_802C490C(var_s0 + 0x364);
        func_802C490C(var_s0 + 0x4F8);
        func_802C490C(var_s0 + 0x68C);
    }
    return var_s0;
}
