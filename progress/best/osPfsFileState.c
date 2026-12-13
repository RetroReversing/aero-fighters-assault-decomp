/* Partial candidate from function #644245094631 in project #150; rechecked locally. */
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

s32 __osCheckId(void *);                          /* extern */
s32 __osPfsRWInode(void *, u16 *, M2C_UNK, s32); /* extern */
s32 __osPfsSelectBank(void *);                          /* extern */
s32 func_80245710(s32, s32, s32, s32 *);            /* extern */

s32 osPfsFileState(void *arg0, s32 arg1, void *arg2) {
    s32 ret;
    s32 sp4C;
    s32 sp4E;
    s32 unksp4F;
    s32 sp68[16];
    s32 unksp45;
    s32 sp54;
    s32 sp55;
    s32 sp56;
    s32 sp57;
    s32 sp168;
    u8 sp58[0x110];
    s32 sp48;
    s32 sp44 ;
    u8 sp3E;
    s32 sp38;
    s32 *var_v0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;
    u8 temp_t5;
    u8 var_s3;
    u8 var_t0;
    u8 var_t1;
    u8 *var_a0;

    if ((arg1 >= M2C_FIELD(arg0, s32 *, 0x50)) || (arg1 < 0)) {
        return 5;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        M2C_FIELD(arg0, u8 *, 0x65) = 0U;
        temp_v0_3 = __osPfsSelectBank(arg0);
        if (temp_v0_3 != 0) {
            return temp_v0_3;
        }
    }
    temp_v0_2 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp48);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    if ((sp4C == 0) || (sp48 == 0)) {
        return 5;
    }
    var_s3 = (u8) sp4E;
    var_t1 = unksp4F;
    var_v1 = 0;
    if ((s32) sp4E < M2C_FIELD(arg0, s32 *, 0x60)) {
        return 3;
    }
    var_t0 = var_s3;
    if ((s32) var_s3 < (s32) M2C_FIELD(arg0, u8 *, 0x64)) {
loop_21:
        sp168 = var_v1;
        sp38 = (s32) var_t0;
        sp3E = var_t1;
        temp_v0 = __osPfsRWInode(arg0, (u16 *) &sp68[0], 0, var_s3 & 0xFF);
        var_t1 = sp3E;
        if (temp_v0 != 0) {
            return temp_v0;
        }
        var_v1 = sp168 + 1;
        sp44 = (&sp68[0])[var_t1];
        if ((s32) sp44 >= M2C_FIELD(arg0, s32 *, 0x60)) {
loop_25:
            var_v1 += 1;
            sp44 = (&sp68[0])[unksp45];
            if (sp38 != (u8) sp44) {
                var_s3 = (u8) sp44;
            } else if ((s32) sp44 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                goto loop_25;
            }
        }
        if (sp44 == 1) {
        goto block_32;
    }
        else {
            var_t0 = var_s3;
            if ((s32) var_s3 >= (s32) M2C_FIELD(arg0, u8 *, 0x64)) {
                goto block_31;
            }
            goto loop_21;
        }}
block_31:
block_32:
    if (sp44 == 1) {
        M2C_FIELD(arg2, s32 *, 0) = (s32) (var_v1 << 8);
        var_a0 = arg2;
        M2C_FIELD(arg2, u16 *, 8) = sp4C;
        var_v0 = &sp48;
        M2C_FIELD(arg2, s32 *, 4) = sp48;
        do {
            temp_t5 = M2C_FIELD(var_v0, u8 *, 0x10);
            var_v0 += 1;
            var_a0 += 1;
            M2C_FIELD(var_a0, u8 *, 0xD) = temp_t5;
        } while ((u32) var_v0 < (u32) sp58);
        M2C_FIELD(arg2, u8 *, 0xA) = sp54;
        M2C_FIELD(arg2, u8 *, 0xB) = sp55;
        M2C_FIELD(arg2, u8 *, 0xC) = sp56;
        M2C_FIELD(arg2, u8 *, 0xD) = sp57;
        ret = 0;
    } else {
        ret = 3;
    }
    return ret;
}
