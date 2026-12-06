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

M2C_UNK func_8029C0AC(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK SystemHeap_RunBlockFunc8(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_802CD8F0(void *);                      /* extern */
M2C_UNK func_80307418(void *);                      /* extern */
M2C_UNK func_803085E8(void *);                      /* extern */
extern M2C_UNK D_8033FC50;
extern M2C_UNK func_802A0378;

void *func_80295C30(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x5B54), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_803085E8(var_s0);
        M2C_FIELD(var_s0, M2C_UNK **, 0x6C) = &D_8033FC50;
        func_80307418(var_s0 + 0x70);
        func_802CD8F0(var_s0 + 0xE80);
        func_8029C0AC(var_s0 + 0x152C);
        SystemHeap_RunBlockFunc8(var_s0 + 0x2A58, 8, 0x618, &func_802A0378);
        M2C_FIELD(var_s0, s32 *, 0x5B44) = -1;
    }
    return var_s0;
}
