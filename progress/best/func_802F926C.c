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

f64 func_80207130(M2C_UNK);                         /* extern */
s32 func_80223F70(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
s32 func_8028E184(s32);                             /* extern */
s32 func_8028FAFC(s32);                             /* extern */
M2C_UNK func_8028FC18(s32, f32, f32);               /* extern */
s32 func_80291664(s32);                             /* extern */
M2C_UNK func_80291744(s32);                         /* extern */
s32 func_80291818(s32);                             /* extern */
void *func_802AED18(s32);                           /* extern */
M2C_UNK func_802F8B60(void *);                      /* extern */
M2C_UNK func_802F8C3C(void *, s32);                 /* extern */
s32 func_802F8CD0(void *, void *);  /* extern */
extern M2C_UNK D_80328C5C;
extern s32 D_8032AA74;
extern u8 D_8032AA80;

typedef struct { float field_0; unsigned char pad_4[4]; unsigned short field_8; signed char field_A; unsigned char pad_B[34]; unsigned char field_2D; unsigned char pad_2E[6]; unsigned char field_34; unsigned char pad_35[31]; int field_54; short field_58; } __repair_record_arg0;
void func_802F926C(void *arg0, s32 arg1) {
    s32 sp40;
    s32 sp34;
    f32 *var_a2;
    f32 temp_fs1;
    f32 var_fs0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0_2;
    u16 temp_t6;
    u16 temp_v1_2;
    u8 *temp_v0;
    void *temp_v1;
    f32 temp;

    sp40 = D_8032AA74;
    if (((__repair_record_arg0*)arg0)->field_58 == 0) {
        func_80231A24(&D_80328C5C);
        return;
    }
    temp_fs1 = (f32) func_80207130(0);
    temp_a0 = sp40 + 0x20;
    sp34 = temp_a0;
    var_fs0 = temp_fs1 - ((__repair_record_arg0*)arg0)->field_0;
    if ((func_80291664(temp_a0) != 0) || (func_80291818(sp34) != 0)) {
        func_80291744(sp34);
    }
    if (func_802AED18(sp40) != NULL) {
        temp_a0_2 = sp40 + 0x78;
        sp34 = temp_a0_2;
        if (func_8028FAFC(temp_a0_2) == 1) {
            func_8028FC18(temp_a0_2, temp_fs1, var_fs0);
        } else {
            temp_v0 = func_802AED18(sp40);
            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, f32, f32), 0x94)(M2C_FIELD(temp_v1, s16 *, 0x90) + temp_v0, temp_fs1, var_fs0);
        }
    }
    if (((__repair_record_arg0*)arg0)->field_2D != 0) {
        func_802F8B60(arg0);
    }
    var_a2 = ((__repair_record_arg0*)arg0)->field_54 + (((__repair_record_arg0*)arg0)->field_8 * 0x24);
    temp = *var_a2;
    if (temp <= var_fs0) {
loop_12:
        if (func_802F8CD0(arg0, var_a2 + 1) == 0) {
            { ((__repair_record_arg0*)arg0)->field_A = 0; return; }
        }
        temp_v1_2 = ((__repair_record_arg0*)arg0)->field_8;
        do { temp_v0_2 = ((__repair_record_arg0*)arg0)->field_54;
        temp_t6 = temp_v1_2 + 1;
        do { } while (0);
        ((__repair_record_arg0*)arg0)->field_8 = temp_t6;
        do { var_fs0 -= *(s32 *)(temp_v0_2 + (temp_v1_2 * 0x24)); } while (0);
        ((__repair_record_arg0*)arg0)->field_0 = temp_fs1;
        var_a2 = temp_v0_2 + ((temp_t6 & 0xFFFF) * 0x24); } while (0);
        if (*var_a2 <= var_fs0) {
        goto loop_12;
    }
        else {
            goto block_15;
        }}
block_15:
    if ((((__repair_record_arg0*)arg0)->field_34 != 0) && (func_8028E184(sp40 + 0x78) != 0)) {
        func_802F8C3C(arg0, arg1);
    }
    if ((func_80223F70(0, 0xD000) != 0) && (D_8032AA80 == 0x10) && (D_8032AA80 != 0xF)) {
        ((__repair_record_arg0*)arg0)->field_A = 0;
    }
}
