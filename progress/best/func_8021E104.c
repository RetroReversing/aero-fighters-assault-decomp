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

M2C_UNK func_80231C58(s32, M2C_UNK *, u16 *);       /* extern */
extern u8 *gRecordPool24;
extern u16 gSeqObjCapacity;

s32 func_8021E104(void) {
    u8 **__base_D_8025C600;
    s32 var_a0;
    s32 var_a1;
    u8 *var_v1;
    u8 *temp;

    var_a0 = 0;
    if ((s32) gSeqObjCapacity > 0) {
        __base_D_8025C600 = &gRecordPool24;
        var_v1 = (*__base_D_8025C600);
        var_a1 = 0;
loop_2:
        if (M2C_FIELD(var_v1, u8 *, 1) == 0) {
            M2C_FIELD(var_v1, u8 *, 1) = 1U;
            temp = (*__base_D_8025C600) + var_a1;
            *temp = 1;
            return var_a0;
        }
        var_a0 += 1;
        var_a1 += 0x18;
        var_v1 += 0x18;
        if (var_a0 >= (s32) gSeqObjCapacity) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    func_80231C58(var_a0, "SEQ_NOBJS", &gSeqObjCapacity);
    return 0xFF;
}
