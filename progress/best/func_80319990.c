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

s32 func_802E4544(s32);                             /* extern */
s32 func_80317D90(s32);                             /* extern */
s32 func_80318784(s32);                             /* extern */
extern u8 *D_8032B734;

s32 func_80319990(void *arg0) {
char *__repair_addr;

    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    u8 *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_v0 == 2) || (temp_v0 == 4)) {
        {
return 0;
}
    }
    if (M2C_FIELD(arg0, u8 *, 0x19B) != 0) {
        {
return 0;
}
    }
    temp_v0_2 = D_8032B734;
    var_s1 = 0;
    var_s0 = 0;
    if ((s32) M2C_FIELD(temp_v0_2, u8 *, 0x6EFC) > 0) {
loop_6:
        temp_a0 = M2C_FIELD((temp_v0_2 + var_s0), s32 *, 0x6EEC);
        if ((temp_a0 != 0) && (func_80317D90(temp_a0) != 0) && (func_802E4544(M2C_FIELD((__repair_addr = (char *)((D_8032B734 + var_s0))), s32 *, 0x6EEC)) != 0)) {
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xD8);
            if ((M2C_FIELD((D_8032B734 + var_s0), s32 *, 0x6EEC) == temp_a0_2) && (func_80318784(temp_a0_2) == 4)) {
                return 1;
            }
        }
        var_s1 += 1;
        var_s0 += 4;
        if (var_s1 >= (s32) M2C_FIELD(D_8032B734, u8 *, 0x6EFC)) {
            {
return 0;
}
        }
        goto loop_6;
    }

    return 0;
}
