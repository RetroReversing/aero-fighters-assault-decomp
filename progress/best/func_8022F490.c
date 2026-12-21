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

void gfxPopMatrix(void); /* matched callee */
M2C_UNK emitGfxStateDl(s32);                         /* extern */
M2C_UNK uvGfxAddLookat(M2C_UNK *);                   /* extern */
s32 queueMatrixCmd(s32, s32, s32, s32, s32);         /* extern */
M2C_UNK mtxFixedToFloat(M2C_UNK *);                   /* extern */
extern void *gDisplayListPtr;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8022F490_arg1;
typedef struct {
    s32 m0;
    u8 m4;
} Rec_func_8022F490_temp_s7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x10];
    s32 m1C;
} Rec_func_8022F490_arg0;
typedef struct {
    s32 m0;
    u8 m4;
    char pad5[0x2];
    u8 m7;
    char pad8[0x18];
    u8 m20;
} Rec_func_8022F490_temp_s1;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0x23];
    u8 m2A;
} Rec_func_8022F490_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8022F490_temp_v1;
typedef struct {
    char pad0[0x3C];
    s32 m3C;
} Rec_func_8022F490_temp_t9;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_8022F490_arg3;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0x23];
    u8 m2A;
} Rec_func_8022F490_temp_v0_3;

void func_8022F490(void *arg0, void *arg1, s32 arg2, void *arg3) {
    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    M2C_UNK sp8C[12];
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    void *temp_s1;
    void *temp_s7;
    void *temp_t9;
    void *temp_v0;
    void *temp_v0_3;
    u8 *temp_v1;

    temp_s7 = (((Rec_func_8022F490_arg1 *) arg1)->m8) + ((arg2 & 0xFF) * 8);
    var_s3 = 0;
    var_s4 = 0;
    if ((s32) (((Rec_func_8022F490_temp_s7 *) temp_s7)->m4) > 0) {
        var_s6 = 0;
loop_2:
        temp_a0 = (((Rec_func_8022F490_temp_s7 *) temp_s7)->m0);
        temp_s1 = temp_a0 + var_s6;
        if (((((Rec_func_8022F490_arg0 *) arg0)->m1C) & (1 << var_s4)) || (var_s2 = 1, (((((Rec_func_8022F490_temp_s1 *) temp_s1)->m7) & 1) != 0))) {
            var_s2 = 0;
        }
        if ((var_s2 == 0) && ((((Rec_func_8022F490_temp_s1 *) temp_s1)->m7) & 2)) {
            temp_v0 = temp_a0 + var_s6;
            if (var_s4 < ((((Rec_func_8022F490_temp_s7 *) temp_s7)->m4) - 1)) {
                var_s0 = 0;
                temp_s2 = (((Rec_func_8022F490_temp_v0 *) temp_v0)->m6) - (((Rec_func_8022F490_temp_v0 *) temp_v0)->m2A);
                if (temp_s2 > 0) {
                    do {
                        gfxPopMatrix();
                        var_s0 += 1;
                        var_s3 -= 1;
                    } while (var_s0 != temp_s2);
                }
            }
            goto block_25;
        }
        temp_v0_2 = (((Rec_func_8022F490_arg0 *) arg0)->m8);
        temp_s0 = var_s4 * 4;
        var_s3 += 1;
        if (*(s32 *)(temp_v0_2 + temp_s0) != 0) {
            temp_v1 = gDisplayListPtr;
            gDisplayListPtr = temp_v1 + 8;
            (((Rec_func_8022F490_temp_v1 *) temp_v1)->m0) = 0x01040040;
            (((Rec_func_8022F490_temp_v1 *) temp_v1)->m4) = (s32) *(s32 *)((((Rec_func_8022F490_arg0 *) arg0)->m8) + temp_s0);
        } else {
            *(s32 *)(gPendingRecordList + (gPendingListCount * 4)) = temp_v0_2 + (var_s4 * 4);
            gPendingListCount += 1;
            M2C_MEMCPY_ALIGNED(sp, (((Rec_func_8022F490_arg0 *) arg0)->m4) + (var_s4 << 6), 0x40);
            *(s32 *)((((Rec_func_8022F490_arg0 *) arg0)->m8) + temp_s0) = queueMatrixCmd(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3, 1);
        }
        if (var_s2 != 0) {
            var_s0_2 = 0;
            if ((((Rec_func_8022F490_temp_s1 *) temp_s1)->m20) != 0) {
                temp_t9 = (((Rec_func_8022F490_arg0 *) arg0)->m4) + (var_s4 << 6);
                M2C_MEMCPY_ALIGNED(sp + 8, temp_t9, 0x3C);
                M2C_FIELD((sp + 0x3C), s32 *, 8) = (s32) (((Rec_func_8022F490_temp_t9 *) temp_t9)->m3C);
                mtxFixedToFloat(sp8C);
                spBC += (((Rec_func_8022F490_arg3 *) arg3)->m30);
                spC0 += (((Rec_func_8022F490_arg3 *) arg3)->m34);
                spC4 += (((Rec_func_8022F490_arg3 *) arg3)->m38);
                uvGfxAddLookat(sp8C);
            }
            if ((s32) (((Rec_func_8022F490_temp_s1 *) temp_s1)->m4) > 0) {
                do {
                    emitGfxStateDl((((Rec_func_8022F490_temp_s1 *) temp_s1)->m0) + (var_s0_2 * 0x10));
                    var_s0_2 += 1;
                } while (var_s0_2 < (s32) (((Rec_func_8022F490_temp_s1 *) temp_s1)->m4));
            }
        }
        if ((var_s4 + 1) == (((Rec_func_8022F490_temp_s7 *) temp_s7)->m4)) {

        } else {
            var_s0_3 = 0;
            temp_v0_3 = (((Rec_func_8022F490_temp_s7 *) temp_s7)->m0) + var_s6;
            temp_s2_2 = (((Rec_func_8022F490_temp_v0_3 *) temp_v0_3)->m6) - (((Rec_func_8022F490_temp_v0_3 *) temp_v0_3)->m2A);
            var_s3 = (var_s3 - temp_s2_2) - 1;
            if (temp_s2_2 >= 0) {
                do {
                    gfxPopMatrix();
                    var_s0_3 += 1;
                } while ((temp_s2_2 + 1) != var_s0_3);
            }
block_25:
            var_s4 += 1;
            var_s6 += 0x24;
            if (var_s4 < (s32) (((Rec_func_8022F490_temp_s7 *) temp_s7)->m4)) {
                goto loop_2;
            }
        }
        var_s4 = 0;
    }
    if (var_s3 > 0) {
        do {
            gfxPopMatrix();
            var_s4 += 1;
        } while (var_s4 != var_s3);
    }
}
