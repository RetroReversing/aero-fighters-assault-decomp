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

s32 func_80223FC4(s32, s32); /* matched callee */
void func_802B183C(s32); /* matched callee */
void func_8030AA50(void *); /* matched callee */
M2C_UNK func_802CA21C(void *);                      /* extern */
M2C_UNK func_802CB998(u8 *, u8);                          /* extern */
M2C_UNK func_802CCF54(void *);                      /* extern */
M2C_UNK func_8030BFA0(M2C_UNK, void *);             /* extern */
extern M2C_UNK D_8032AA94;
extern M2C_UNK D_8032AAC8;

s32 func_802CC190(u8 *arg0) {
    u8 var_a3;
    u8 sp20;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;
    u8 temp_v0;
    u8 *var_a1;

    func_802CB998(arg0, M2C_FIELD(arg0, u8 *, 0x89));
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x89);
    if (temp_v0 == 1) {
        var_a3 = M2C_FIELD(arg0, u8 *, 0x1B);
    } else {
        var_a3 = M2C_FIELD(arg0, u8 *, 0x1C);
    }
    sp20 = var_a3;
    if ((func_80223FC4(temp_v0 - 1, 0x1000) != 0) || (sp20 = var_a3, (func_80223FC4(M2C_FIELD(arg0, u8 *, 0x89) - 1, 0x8000) != 0))) {
        if (var_a3 != 0xE) {
            var_v0 = 0;
            if (var_a3 != 0xD) {
                if (var_a3 != 0xF) {
                    goto block_18;
                }
                goto block_17;
            }
            var_a1 = arg0;
            do {
                temp_v1 = M2C_FIELD(var_a1, s32 *, 0x38);
                temp_a0 = (M2C_FIELD(arg0, u8 *, 0x89) - 1) & 0xFF;
                if (temp_a0 == 0) {
                    *((M2C_UNK *)((s8 *)&D_8032AA94 + var_v0)) = temp_v1;
                } else if (temp_a0 == 1) {
                    *((M2C_UNK *)((s8 *)&D_8032AAC8 + var_v0)) = temp_v1;
                }
                var_v0 += 4;
                var_a1 += 4;
            } while (var_v0 != 0x34);
            func_8030BFA0(0, var_a1);
block_17:
            func_802B183C(M2C_FIELD(arg0, s32 *, 8));
            func_802CA21C(arg0);
        } else {
            func_8030AA50(arg0 + 0x38);
            func_802B183C(M2C_FIELD(arg0, s32 *, 8));
        }
    } else {
block_18:
        if ((var_a3 == 0xD) || (var_a3 == 0xE) || (var_a3 == 0xF)) {

        } else {
            func_802CCF54(arg0);
        }
    }
    return 1;
}
