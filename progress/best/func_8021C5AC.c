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

M2C_UNK emitGfxStateDl(s32);                         /* extern */
M2C_UNK uvGfxAddLookat(s32);                         /* extern */
s32 gfxAddMatrixCmd(s32, M2C_UNK);                    /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
s32 gfxMatrixHandleCreate(s32);                             /* extern */
M2C_UNK gfxClearAuxFrameBuffer();                            /* extern */
extern s32 gEntityTable;
extern s32 gResourceDataBase[];
extern s32 gResourceHandleTable;
extern s32 gProcessedEntityIndices;
extern u16 gProcessedEntityCount;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;

typedef struct { int value; } __repair_field_0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    u8 m8;
    char pad9[0x7];
    s32 m10;
    char pad14[0x8];
    s32 m1C;
    s32 m20;
} Rec_func_8021C5AC_arg0;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8021C5AC_arg1;
typedef struct {
    char pad0[0x4];
    u8 m4;
} Rec_func_8021C5AC_temp_t9;
typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x1];
    u8 m7;
    char pad8[0x18];
    u8 m20;
} Rec_func_8021C5AC_temp_s3;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0x23];
    u8 m2A;
} Rec_func_8021C5AC_temp_v0_2;
typedef struct {
    char pad0[0x4];
    u8 m4;
} Rec_func_8021C5AC_sp74;
typedef struct {
    char pad0[0x6];
    u8 m6;
    char pad7[0x23];
    u8 m2A;
} Rec_func_8021C5AC_temp_v0_4;

void func_8021C5AC(u8 *arg0, void *arg1, u8 arg2) {
    s32 temp_index;
    s32 temp_base;
s32 __repair_operand;

    s32 sp44;
    M2C_UNK (*temp_v0)(s32);
    M2C_UNK (*temp_v0_5)(s32);
    s32 *temp_v0_3;
    s32 temp_a0;
s32 __repair_phase_temp_a0;
    s32 temp_a0_b1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2_2;
    
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 temp_s2 ;
    u8 var_v1;
    void *temp_s3;
    void *temp_t9;
    void *temp_v0_2;
    void *temp_v0_4;
    u8 *temp_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x14);
    if (temp_v0 != NULL) {
        temp_v0((((Rec_func_8021C5AC_arg0 *) arg0)->m1C));
    }
    *(s32 *)(gProcessedEntityIndices + (gProcessedEntityCount * 4)) = (s32) ((s32) arg0 - (s32) gEntityTable) / 36;
    gProcessedEntityCount += 1;
    if ((((Rec_func_8021C5AC_arg0 *) arg0)->m8) & 8) {
        gfxClearAuxFrameBuffer();
    }
    var_s4 = 0;
    temp_t9 = (char *)(((Rec_func_8021C5AC_arg1 *) arg1)->m8) + (((u8)arg2) * 8);
    var_v1 = (((Rec_func_8021C5AC_temp_t9 *) temp_t9)->m4);
    var_s6 = 0;
    if ((s32) var_v1 > 0) {
        void *sp74;
        do { sp74 = temp_t9; } while (0);
        sp44 = 0;
loop_6:
        temp_a0 = ((__repair_field_0 *)sp74)->value;
        var_s5 = 1;
        temp_s3 = temp_a0 + sp44;
        if (var_s6 < 0x20) {
            if (((((Rec_func_8021C5AC_arg0 *) arg0)->m10) & (1 << var_s6)) || ((((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m7) & 1)) {
                var_s5 = 0;
            } else {
                var_s5 = 1;
            }
        }
        if ((var_s5 == 0) && ((((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m7) & 2)) {
            if (var_s6 < (var_v1 - 1)) {
                temp_v0_2 = temp_a0 + sp44;
                temp_a0_b1 = 0;
                __repair_operand = (((Rec_func_8021C5AC_temp_v0_2 *) temp_v0_2)->m6) - (((Rec_func_8021C5AC_temp_v0_2 *) temp_v0_2)->m2A);
                if (__repair_operand > 0) {
                    do {
                        gfxPopMatrix();
                        temp_a0_b1 += 1;
                        var_s4 -= 1;
                    } while (temp_a0_b1 != __repair_operand);
                    var_v1 = (((Rec_func_8021C5AC_sp74 *) sp74)->m4);
                }
            }
            goto block_38;
        }
        temp_s2 = *(u16 *)((( (Rec_func_8021C5AC_arg0 *) arg0)->m4) + ((((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m5) * 2));
        temp_s0 = temp_s2 * 4;
        if (*(s32 *)(gResourceHandleTable + temp_s0) != 0) {
            switch (var_s6){case 0:{
                var_s1 = 6;
            }break;default:{
                var_s1 = 4;
            }break;}
            gRawWords(gDisplayListPtr++, ((var_s1 & 0xFF) << 0x10) | 0x01000000 | 0x40, *(s32 *)(gResourceHandleTable + temp_s0));
        } else {
            *(s32 *)(gPendingRecordList + (gPendingListCount * 4)) = (temp_s2 * 4) + gResourceHandleTable;
            gPendingListCount += 1;
            if (var_s6 == 0) {
                *(s32 *)(gResourceHandleTable + temp_s0) = gfxMatrixHandleCreate(gResourceDataBase[0] + (temp_s2 << 6));
            } else {
                *(s32 *)(gResourceHandleTable + temp_s0) = gfxAddMatrixCmd(gResourceDataBase[0] + (temp_s2 << 6), 1);
            }
        }
        var_s4 += 1;
        if (var_s5 != 0) {
            temp_a0 = 0;
            if ((((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m20) != 0) {
                uvGfxAddLookat(gResourceDataBase[0] + (temp_s2 << 6));
            }
            if ((s32) (((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m4) > 0) {
                do {
                    if ((((Rec_func_8021C5AC_arg0 *) arg0)->m8) & 0x20) {
                        temp_s1_2 = temp_a0 * 0x10;
                        temp_v0_3 = ((__repair_field_0 *)temp_s3)->value + temp_s1_2;
                        temp_s2_2 = *temp_v0_3;
                        *temp_v0_3 = temp_s2_2 | 0x10000000;
                        temp_index = temp_a0 * 0x4;
                        emitGfxStateDl((((__repair_field_0 *)temp_s3)->value) + temp_index * 4);
                        *(s32 *)(((__repair_field_0 *)temp_s3)->value + temp_s1_2) = temp_s2_2;
                    } else {
                        emitGfxStateDl(((__repair_field_0 *)temp_s3)->value + (temp_a0 * 0x10));
                    }
                    temp_a0 += 1;
                } while (temp_a0 < (s32) (((Rec_func_8021C5AC_temp_s3 *) temp_s3)->m4));
            }
        }
        var_v1 = (((Rec_func_8021C5AC_sp74 *) sp74)->m4);
        if ((var_s6 + 1) == var_v1) {

            var_s6 = 0;
        } else {
            __repair_phase_temp_a0 = 0;
            temp_v0_4 = ((__repair_field_0 *)sp74)->value + sp44;
            temp_s1_3 = (((Rec_func_8021C5AC_temp_v0_4 *) temp_v0_4)->m6) - (((Rec_func_8021C5AC_temp_v0_4 *) temp_v0_4)->m2A);
            if (temp_s1_3 >= 0) {
                do {
                    gfxPopMatrix();
                    __repair_phase_temp_a0 += 1;
                    var_s4 -= 1;
                } while ((temp_s1_3 + 1) != __repair_phase_temp_a0);
                var_v1 = (((Rec_func_8021C5AC_sp74 *) sp74)->m4);
            }
block_38:
            var_s6 += 1;
            sp44 += 0x24;
            if (var_s6 < (s32) var_v1) {
                goto loop_6;
            }
            var_s6 = 0;
        }
    }
    if (var_s4 > 0) {
        do {
            gfxPopMatrix();
            var_s6 += 1;
        } while (var_s6 != var_s4);
    }
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x18);
    if (temp_v0_5 != NULL) {
        temp_v0_5((((Rec_func_8021C5AC_arg0 *) arg0)->m20));
    }
}
