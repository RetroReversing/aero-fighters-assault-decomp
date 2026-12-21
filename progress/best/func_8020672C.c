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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
s32 uvSysPropsCheckCapacity(s32, M2C_UNK *, u16 *, s32);      /* extern */
extern void *gChanState;
extern M2C_UNK sStrSortAddBadChannelId;
extern s32 gChanRecords;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern s32 gPendingEntryListA;
extern s32 gPendingEntryListB;
extern u16 gChanCount;
extern u16 gPendingEntryCapacityA;
extern u16 gPendingEntryCapacityB;

typedef struct {
    s8 m0;
    s8 m1;
    s8 m2;
    char pad3[0x1];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    s32 m14;
    u16 m18;
    char pad1A[0x2];
    s32 m1C;
    s32 m20;
} Rec_func_8020672C_var_a1;
typedef struct {
    u8 m0;
    char pad1[0x3];
    u16 m4;
} Rec_func_8020672C_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8020672C_D_8024E710;

s32 func_8020672C(s32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s8 arg6, s8 arg7, ...) {
int *__repair_home2 = &arg2;

    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_t1;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s8 *var_a0_3;
    s8 *var_a0_4;
    
    s8 *var_v0_4;
    s8 *var_v1_3;
    s8 *var_v1_4;
    void *temp_v1;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_5;
    void *var_a1;
    u8 *var_v0;
    u8 *var_v0_2;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_5;
    s32 upd1;

    if ((arg3 < 0) || ((s32) gChanCount < arg3)) {
        debugPrintf(&sStrSortAddBadChannelId);
    }
    temp_v1 = (arg3 * 0x2D8) + gChanRecords;
    if (arg0 > 0) {
        temp_t1 = gPendingEntryCountA * 0x24;
        if (gPendingEntryCountA >= (s32) gPendingEntryCapacityA) {
            return uvSysPropsCheckCapacity(gPendingEntryCountA, "CHAN_NDLATER", &gPendingEntryCapacityA, arg3);
        }
        var_a1 = temp_t1 + gPendingEntryListA;
        gPendingEntryCountA += 1;
        goto block_10;
    }
    if (gPendingEntryCountB >= (s32) gPendingEntryCapacityB) {
        return uvSysPropsCheckCapacity(gPendingEntryCountB, "CHAN_NDLDOBJS", &gPendingEntryCapacityB, arg3);
    }
    temp_t5 = gPendingEntryCountB * 0x24;
    upd1 = gPendingEntryCountB;
    upd1 += 1;
    var_a1 = temp_t5 + gPendingEntryListB;
    gPendingEntryCountB = upd1;
    arg0 = -arg0;
block_10:
    (((Rec_func_8020672C_var_a1 *) var_a1)->m0) = (s8) arg0;
    (((Rec_func_8020672C_var_a1 *) var_a1)->m4) = arg1;
    (((Rec_func_8020672C_var_a1 *) var_a1)->m14) = (*__repair_home2);
    if ((((Rec_func_8020672C_temp_v1 *) temp_v1)->m0) & 2) {
        var_v0_2 = *(s32 *)((((Rec_func_8020672C_D_8024E710 *) gChanState)->m4) + ((((Rec_func_8020672C_temp_v1 *) temp_v1)->m4) * 4));
    } else {
        var_v0_2 = NULL;
    }
    if (var_v0_2 != NULL) {
        temp_fv0 = M2C_FIELD(var_v0_2, f32 *, 0);
        if ((arg4 < temp_fv0) || (M2C_FIELD(var_v0_2, f32 *, 0xC) <= arg4) || (temp_fv1 = M2C_FIELD(var_v0_2, f32 *, 4), (arg5 < temp_fv1)) || (M2C_FIELD(var_v0_2, f32 *, 0x10) <= arg5)) {
            (((Rec_func_8020672C_var_a1 *) var_a1)->m18) = 0xFFFF;
        } else {
            (((Rec_func_8020672C_var_a1 *) var_a1)->m18) = (s16) ((M2C_FIELD(var_v0_2, u8 *, 0x18) * ((s32) (arg5 - temp_fv1) / (s32) M2C_FIELD(var_v0_2, f32 *, 0x20))) + ((s32) (arg4 - temp_fv0) / (s32) M2C_FIELD(var_v0_2, f32 *, 0x1C)));
        }
    } else {
        (((Rec_func_8020672C_var_a1 *) var_a1)->m18) = 0xFFFF;
    }
    switch (arg0) {
    case 1:
        temp_v0 = (s32) &arg6 & ~3;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m1C) = (s32) *(s32 *)temp_v0;
        return temp_v0 + 4;
    case 2:
        temp_v0_2 = (s32) &arg6 & ~3;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m1) = (s8) *(s32 *)temp_v0_2;
        return temp_v0_2 + 4;
    case 3:
        temp_v0_3 = (s32) &arg6 & ~3;
        temp_v0_4 = temp_v0_3 + 4;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m1) = (s8) *(s32 *)temp_v0_3;
        if (temp_v0_4 & 1) {
            do { do { do { var_v0 = temp_v0_4 + 7; } while (0); } while (0); } while (0);
            var_v1 = var_v0 - 0x16;
        } else {
            if (temp_v0_4 & 2) {
                do { do { var_v0 = temp_v0_4 + 0xA; } while (0); } while (0);
                var_a0 = var_v0 - 0x28;
            } else {
                var_v0 = ((temp_v0_4 + 7) & ~7) + 8;
                var_a0 = var_v0;
            }
            var_v1 = var_a0;
        }
        (((Rec_func_8020672C_var_a1 *) var_a1)->m8) = (f32) M2C_FIELD(var_v1, f64 *, -8);
        if ((s32) var_v0 & 1) {
            var_v1_2 = var_v0 - 0xF;
        } else {
            if ((s32) var_v0 & 2) {
                var_a0_2 = var_v0 - 0x1E;
            } else {
                var_v0 += 7;
                var_a0_2 = ((s32) var_v0 & ~7) + 8;
            }
            var_v1_2 = var_a0_2;
        }
        (((Rec_func_8020672C_var_a1 *) var_a1)->mC) = (f32) M2C_FIELD(var_v1_2, f64 *, -8);
        return (s32) var_v0;
    case 4:
        if ((s32) &arg6 & 1) {
            var_a0_4 = &arg7;
            var_v1_3 = var_a0_4 - 0x16;
        } else {
            if ((s32) &arg6 & 2) {
                var_a0_4 = (s8 *) (&arg7 + 1);
                var_a0_3 = var_a0_4 - 0x28;
            } else {
                var_a0_4 = ((s32) &arg7 & ~7) + 8;
                var_a0_3 = var_a0_4;
                var_a0_4 = var_a0_3;
            }
            var_v1_3 = var_a0_3;
        }
        (((Rec_func_8020672C_var_a1 *) var_a1)->m8) = (f32) M2C_FIELD(var_v1_3, f64 *, -8);
        if ((s32) var_a0_4 & 1) {
            do { do { var_v0_4 = var_a0_4 + 7; } while (0); } while (0);
            var_v1_4 = var_v0_4 - 0x16;
        } else {
            if ((s32) var_a0_4 & 2) {
                var_v0_4 = var_a0_4 + 0xA;
                var_a0_4 = var_v0_4 - 0x28;
            } else {
                var_v0_4 = ((s32) (var_a0_4 + 7) & ~7) + 8;
                var_a0_4 = var_v0_4;
            }
            var_v1_4 = var_a0_4;
        }
        temp_v0_5 = (s32) (var_v0_4 + 3) & ~3;
        (((Rec_func_8020672C_var_a1 *) var_a1)->mC) = (f32) M2C_FIELD(var_v1_4, f64 *, -8);
        temp_v0_6 = (temp_v0_5 + 7) & ~3;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m20) = (s32) *(s32 *)temp_v0_5;
        var_v0_2 = ((temp_v0_6 + 7) & ~3) + 4;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m2) = (s8) *(s32 *)temp_v0_6;
        (((Rec_func_8020672C_var_a1 *) var_a1)->m1) = (s8) M2C_FIELD(var_v0_2, s32 *, -4);
        if ((s32) var_v0_2 & 1) {
            var_v1_5 = var_v0_2 - 0xF;
        } else {
            if ((s32) var_v0_2 & 2) {
                var_a0_5 = var_v0_2 - 0x1E;
            } else {
                var_v0_2 += 7;
                var_a0_5 = ((s32) var_v0_2 & ~7) + 8;
            }
            var_v1_5 = var_a0_5;
        }
        (((Rec_func_8020672C_var_a1 *) var_a1)->m10) = (f32) M2C_FIELD(var_v1_5, f64 *, -8);
        /* fallthrough */
    case 5:
    default:
        return (s32) var_v0_2;
    }
}
