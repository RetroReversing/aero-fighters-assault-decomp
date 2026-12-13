/* Partial candidate from function #644245094623 in project #150; rechecked locally. */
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

M2C_UNK osPfsFreeBlocks(void *, s32 *);               /* extern */
s32 osPfsFindFile(void *, u16, s32, u8 *, void *, s32 *); /* extern */
s32 __osPfsDeclearPage(void *, u16 *, s32, s32 *, s32, s32 *, s32 *); /* extern */
s32 __osCheckId(void *);                          /* extern */
s32 __osPfsRWInode(void *, u16 *, M2C_UNK, u8);  /* extern */
s32 func_80246660(s32, s32, s32, s32 *, s32);       /* extern */

typedef struct { int field_0; int field_4; int field_8; unsigned char pad_C[80]; int field_5C; unsigned char pad_60[4]; unsigned char field_64; } __repair_record_arg0;
s32 osPfsAllocateFile(void *arg0, u16 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 arg5, s32 *arg6) {
    s32 sp18C[16];
    s32 sp8C[16];
    s32 sp2A4;
    s32 sp2A0;
    s32 sp29C;
    s32 sp298;
    M2C_UNK sp28C;
    M2C_UNK sp7C;
    u8 sp7B;
    u8 sp7A;
    u8 sp79;
    u8 sp78;
    s16 sp76;
    struct { s32 sp6C; u16 sp70; u16 sp72; } stackBlock6C;
    u8 sp6A;
    s32 sp60;
    s8 sp5D;
    s8 sp5C;
    s32 *var_v0_3;
    s32 temp_t1;
    s32 temp_t8;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    char var_s1;
    s32 var_s3;
    s32 var_s7;
    s32 var_v0;
    u16 *temp_v0_8;
    u16 *temp_v0_9;
    u16 *var_v0_2;
    u16 temp_t5;
    u16 temp_t6;
    u16 temp_t7;
    u16 temp_t8_2;
    u8 *var_fp;
    u8 temp_t8_3;

    
    sp298 = 0;
    sp6A = 0;
    var_s7 = 0;
    if ((arg1 == 0) || (arg2 == 0)) {
        return 5;
    }
    temp_t8 = (s32) (arg5 + 0xFF) / 256;
    var_s3 = temp_t8;
    if (!(((__repair_record_arg0*)arg0)->field_0 & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    temp_v0_7 = osPfsFindFile(arg0, arg1, arg2, arg3, arg4, arg6);
    if (temp_v0_7 != 0) {
        if (temp_v0_7 != 5) {
            return temp_v0_7;
        }
        goto block_12;
    }
block_12:
    if (*arg6 != -1) {
        return 9;
    }
    osPfsFreeBlocks(arg0, &sp60);
    if (sp60 < arg5) {
        return 7;
    }
    var_v0 = 5;
    if (temp_t8 != 0) {
        s32 temp;
        temp_v0_6 = osPfsFindFile(arg0, 0U, 0, NULL, NULL, arg6);
        if (temp_v0_6 != 0) {
            if (temp_v0_6 != 5) {
                return temp_v0_6;
            }
            goto block_21;
        }
block_21:
        temp = *arg6;
        if (temp == -1) {
            return 8;
        }
        var_s1 = 0;
        if ((s32) ((__repair_record_arg0*)arg0)->field_64 > 0) {
loop_25:
            temp_v0_5 = __osPfsRWInode(arg0, (u16 *) &sp18C[0], 0, var_s1 & 0xFF);
            if (temp_v0_5 != 0) {
                return temp_v0_5;
            }
            temp_v0_4 = __osPfsDeclearPage(arg0, (u16 *) &sp18C[0], var_s3, &sp2A4, var_s1, &sp2A0, &sp29C);
            if (temp_v0_4 != 0) {
                return temp_v0_4;
            }
            if (sp2A4 != -1) {
                if (var_s7 != 0) {
                    temp_v0_8 = &(&sp8C[0])[sp298];
                    M2C_FIELD(temp_v0_8, s8 *, 1) = (s8) sp2A4;
                    M2C_FIELD(temp_v0_8, s8 *, 0) = (s8) var_s1;
                    temp_v0_3 = __osPfsRWInode(arg0, (u16 *) &sp8C[0], 1, sp6A);
                    if (temp_v0_3 != 0) {
                        temp_v0_8 = &sp8C[0];
                        return temp_v0_3;
                    }
                } else {
                    sp5D = (s8) sp2A4;
                    sp5C = (s8) var_s1;
                    temp_v0_8 = &sp8C[0];
                }
                var_v0_2 = &sp18C[0];
                loop_0: {
                    temp_t6 = M2C_FIELD(var_v0_2, u16 *, 2);
                    temp_t7 = M2C_FIELD(var_v0_2, u16 *, 4);
                    temp_t8_2 = M2C_FIELD(var_v0_2, u16 *, 6);
                    temp_t5 = M2C_FIELD(var_v0_2, u16 *, 0);
                    var_v0_2 += 4;
                    temp_v0_8 += 4;
                    M2C_FIELD(temp_v0_8, u16 *, -6) = temp_t6;
                    M2C_FIELD(temp_v0_8, u16 *, -4) = temp_t7;
                    M2C_FIELD(temp_v0_8, u16 *, -2) = temp_t8_2;
                    M2C_FIELD(temp_v0_8, u16 *, -8) = temp_t5;
                } if ((s32)var_v0_2 != (s32)&sp28C) { goto loop_0; }
                var_s7 += 1;
                sp298 = (u8) var_s1;
    sp6A = sp298;
                sp298 = sp29C;
                if (sp2A0 < var_s3) {
                    var_s3 -= sp2A0;
                    goto block_41;
                }
                var_s3 = 0;
                goto block_42;
            }
sp2A0 = (var_s1 + 1); block_41:
            temp_t1 = sp2A0 & 0xFF;
            var_s1 = temp_t1;
            if (temp_t1 >= (s32) ((__repair_record_arg0*)arg0)->field_64) {
                goto block_42;
            }
            goto loop_25;
        }
block_42:
        if ((var_s3 > 0) || (sp2A4 == -1)) {
            return 3;
        }
        temp_v0_9 = &(&sp8C[0])[sp298];
        M2C_FIELD(temp_v0_9, s8 *, 0) = (s8) var_s1;
        M2C_FIELD(temp_v0_9, s8 *, 1) = (s8) sp2A4;
        temp_v0_2 = __osPfsRWInode(arg0, (u16 *) &sp8C[0], 1, sp6A);
        if (temp_v0_2 != 0) {
            return temp_v0_2;
        }
        sp76 = 0;
        var_v0_3 = &stackBlock6C.sp6C;
        stackBlock6C.sp72 = (u16) sp5C;
        stackBlock6C.sp70 = arg1;
        stackBlock6C.sp6C = arg2;
        do {
            temp_t8_3 = *arg3;
            var_v0_3 += 1;
            arg3 += 1;
            M2C_FIELD(var_v0_3, u8 *, 0xF) = temp_t8_3;
        } while ((u32) var_v0_3 < (u32) &sp7C);
        sp78 = M2C_FIELD(arg4, u8 *, 0);
        sp79 = M2C_FIELD(arg4, u8 *, 1);
        sp7A = M2C_FIELD((arg4 + 3), u8 *, -1);
        sp7B = M2C_FIELD(arg4, u8 *, 3);
        temp_v0 = func_80246660(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8, (*arg6 + ((__repair_record_arg0*)arg0)->field_5C) & 0xFFFF, &stackBlock6C, 0);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        var_v0 = temp_v0;
        /* Duplicate return node #52. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
