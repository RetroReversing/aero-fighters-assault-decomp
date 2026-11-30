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

void *func_802A3610(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
M2C_UNK func_802E8784(void *, s32, void *);         /* extern */
extern M2C_UNK D_803261FC;

void *func_802AB150(void *arg0, s32 arg1) {
    u8 *sp28;
    s32 var_a2_2;
    u8 temp_a3;
    u8 *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *var_a0;
    void *var_a2;

    var_a0 = arg0;
    temp_a3 = M2C_FIELD(var_a0, u8 *, 0x67BC);
    temp_s1 = var_a0;
    var_a2_2 = 0;
    if ((s32) temp_a3 > 0) {
for (;;)
{
        temp_v0 = M2C_FIELD(var_a0, M2C_UNK **, 0x67AC);
        var_a2_2 += 1;
        if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u8 *, 4) == 1) && (arg1 == M2C_FIELD(temp_v0, s32 *, 0))) {
            return NULL;
        }
        var_a0 += 4;
        if (var_a2_2 >= (s32) temp_a3) {
            goto block_7;
        }
        continue;
break;
}
    }
block_7:
    temp_v0_2 = func_802A3610(temp_s1 + 0x67AC, temp_s1 + 0x67BC, 4, temp_s1 + 0x67BD, &D_803261FC);
    var_a2 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        sp28 = temp_v0_2;
        func_802E8784(temp_v0_2, arg1, var_a2);
        temp_v0_3 = M2C_FIELD(sp28, M2C_UNK **, 0xB8);
        M2C_FIELD(sp28, s8 *, 4) = 1;
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0x4C)(M2C_FIELD(temp_v0_3, s16 *, 0x48) + sp28 + 8);
        var_a2 = sp28;
    }
    return var_a2;
}
