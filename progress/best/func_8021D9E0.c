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

void func_802230E4(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80220534(); /* extern */
M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_80221B2C(void *);                      /* extern */
M2C_UNK func_80222228(u8, u8, u8);                  /* extern */
M2C_UNK func_80223108(f32 *);                       /* extern */
M2C_UNK func_80231A24(M2C_UNK *, u16, void *); /* extern */
extern void *gChanState;
extern M2C_UNK sUvEnvDrawModelNotInDatasetMsg;
extern s32 gChanRecords;
extern void *gDisplayListPtr;

typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_8021D9E0_D_8024E710;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    char pad3[0x1];
    u8 m4;
    u8 m5;
    u8 m6;
    char pad7[0xD];
    f32 m14;
    f32 m18;
    u8 m1C;
    char pad1D[0x11];
    u8 m2E;
    char pad2F[0x1];
    s32 m30;
    u8 m34;
    char pad35[0x7];
    f32 m3C;
} Rec_func_8021D9E0_temp_s7;
typedef struct {
    u16 m0;
    u8 m2;
} Rec_func_8021D9E0_temp_a2;
typedef struct {
    char pad0[0x8];
    void *m8;
    char padC[0x14];
    f32 m20;
} Rec_func_8021D9E0_temp_s0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8021D9E0_temp_v1;
typedef struct {
    char pad0[0xB8];
    f32 mB8;
    f32 mBC;
} Rec_func_8021D9E0_temp_fp;
typedef struct {
    s32 m0;
    u8 m4;
} Rec_func_8021D9E0_temp_s2;

s32 func_8021D9E0(s32 arg0_in, s32 arg1) {
s32 __repair_operand;

  s32 arg0;
    
    f32 spA0[2];
    f32 sp98;
    f32 sp84;
    f32 sp70;
    s32 sp60;
    u32 old;
    M2C_UNK (*temp_v0_2)();
    f32 temp_fv0;
    f32 var_fs0;
    s32 *temp_v1_2;
    s32 temp_a0;
    s32 temp_s6;
    s32 var_s0;
    
    u16 temp_v0;
    u32 temp_t4;
    
    u8 temp_s1;
    void **temp_a1;
    void *temp_a2;
    u8 *temp_fp;
    void *temp_s0;
    void *temp_s2;
    void *temp_s7;
    u8 *temp_v1;
  old = 0;
  do { arg0 = arg0_in; } while (0);

    if (arg1 == 0xFFFF) {
        return 0;
    }
    temp_s7 = *(s32 *)((((Rec_func_8021D9E0_D_8024E710 *) gChanState)->m14) + (arg1 * 4));
    __repair_operand = gChanRecords;
    temp_fp = (arg0 * 0x2D8) + __repair_operand;
    if (temp_s7 == NULL) {
        func_80222228(0U, 0U, 0U);
        return 0;
    }
    if ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m1C) != 0) {
        var_fs0 = (((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m14);
        var_fs0 /= ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m18));
    } else {
        var_fs0 = 0.0f;
    }
    func_80220534(arg0, var_fs0);
    if ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m2E) != 0) {
        func_80222228((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m0), (((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m1), (((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m2));
    }
    arg0 = 0;
    if ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m34) != 0) {
        sp60 = 0;
loop_11:
        temp_a2 = (((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m30) + sp60;
        temp_v0 = (((Rec_func_8021D9E0_temp_a2 *) temp_a2)->m0);
        temp_s0 = *(s32 *)((((Rec_func_8021D9E0_D_8024E710 *) gChanState)->m1C) + (temp_v0 * 4));
        temp_t4 = 0;
        if (temp_s0 == NULL) {
            func_80231A24(&sUvEnvDrawModelNotInDatasetMsg, temp_v0, temp_a2);
            return 0;
        }
        temp_a1 = (((Rec_func_8021D9E0_temp_s0 *) temp_s0)->m8);
        temp_v1 = gDisplayListPtr;
        temp_s1 = (((Rec_func_8021D9E0_temp_a2 *) temp_a2)->m2);
        { void **__fence_temp_a1; do { __fence_temp_a1 = temp_a1; } while (0); temp_s2 = *__fence_temp_a1; }
        gDisplayListPtr = temp_v1 + 8;
        (((Rec_func_8021D9E0_temp_v1 *) temp_v1)->m0) = 0xF8000000;
        (((Rec_func_8021D9E0_temp_v1 *) temp_v1)->m4) = (s32) (((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m4) << 0x18) | ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m5) << 0x10) | ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m6) << 8) | 0xFF);
        if (temp_s1 & 4) {
            func_80220534(var_fs0, temp_a1, temp_a2, &gDisplayListPtr);
        } else {
            func_80220534(0.0f, temp_a1, temp_a2, &gDisplayListPtr);
        }
        temp_s6 = temp_s1 & 2;
        if (temp_s6 != 0) {
            func_80221B2C(temp_fp + 0x48);
        }
        math_mtx4Identity(&sp70);
        if (temp_s1 & 8) {
            do { f32 *t = spA0; t[0] = (((Rec_func_8021D9E0_temp_fp *) temp_fp)->mB8); } while (0);
            spA0[1] = (((Rec_func_8021D9E0_temp_fp *) temp_fp)->mBC);
        }
        temp_fv0 = 1.0f / (((Rec_func_8021D9E0_temp_s0 *) temp_s0)->m20);
        sp98 = temp_fv0;
        sp84 = temp_fv0;
        sp70 = temp_fv0;
        func_80223108(&sp70);
        /*__repair_loop_weight*/do {do {do { var_s0 = 0; } while (0);} while (0);} while (0);
        if ((((Rec_func_8021D9E0_temp_s2 *) temp_s2)->m4) != 0) {
            do {
                do { temp_v1_2 = (((Rec_func_8021D9E0_temp_s2 *) temp_s2)->m0) + var_s0;
                temp_a0 = *temp_v1_2;
                if (!(temp_s1 & 1)) {
                    *temp_v1_2 = (*temp_v1_2) & 0xFFDFFFFF;
                }
                do { old = temp_t4; } while (0);
                func_80220C44((((Rec_func_8021D9E0_temp_s2 *) temp_s2)->m0) + (temp_t4 * 0x10));
                temp_t4 = old + 1;
                *(s32 *)((((Rec_func_8021D9E0_temp_s2 *) temp_s2)->m0) + var_s0) = temp_a0; } while (0);
                var_s0 += 0x10;
            } while (temp_t4 < (u8) (((Rec_func_8021D9E0_temp_s2 *) temp_s2)->m4));
        }
        if (temp_s6 != 0) {
            func_80221B2C(temp_fp + 8);
        }
        func_802230E4();
        temp_t4 = arg0 + 1;
        sp60 += 4;
        arg0 = temp_t4;
        if (temp_t4 >= (u8) (((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m34)) {
            goto block_27;
        }
        goto loop_11;
    }
block_27:
    func_80220534(var_fs0);
    temp_v0_2 = M2C_FIELD(temp_s7, M2C_UNK (**)(), 0x38);
    if (temp_v0_2 != NULL) {
        temp_v0_2();
    }
    temp_t4 = 0;
    if ((((Rec_func_8021D9E0_temp_s7 *) temp_s7)->m3C) != 1.0f) {
        return 1;
    }
    return temp_t4;
}
