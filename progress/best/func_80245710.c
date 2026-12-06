/* Partial candidate from function #644245094752 in project #150; rechecked locally. */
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

s32 __osSiRawStartDma(s32, void *); /* matched callee */
void func_80245AD0(void); /* matched callee */
void func_80245B14(void); /* matched callee */
s32 func_8024A640(M2C_UNK *);                     /* extern */
s32 func_80238E34(s32, s32);                        /* extern */
M2C_UNK func_80245924(s32, s32);                    /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);          /* extern */
extern s8 D_80285EB0;
extern M2C_UNK D_80283970;

s32 func_80245710(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 sp56;
    s32 sp7A;
    M2C_UNK sp74;
    M2C_UNK sp5A;
    s32 sp54;
    M2C_UNK *var_s0;
    M2C_UNK *var_t0;
    s32 *var_t1;
    s32 *var_v0;
    s32 temp_a0;
    s32 temp_at;
    s32 temp_v0;
    s32 var_s4;
    s32 var_s5;
    s32 var_v1;
    u8 *var_s1;
    u8 temp_t5;

    var_s1 = arg3;
    var_s5 = 2;
    func_80245AD0();
    D_80285EB0 = 2;
    func_80245924(arg1, arg2 & 0xFFFF & 0xFFFF);
    __osSiRawStartDma(1, &D_80283970);
    osRecvMesg(arg0, 0, 1);
loop_1:
    var_s0 = &D_80283970;
    __osSiRawStartDma(0, &D_80283970);
    osRecvMesg(arg0, 0, 1);
    var_t1 = &sp54;
    if (arg1 != 0) {
        var_v1 = 0;
        if (arg1 > 0) {
            temp_a0 = arg1 & 3;
            if (temp_a0 != 0) {
                __repair_rows: {
                    var_v1 += 1;
                    var_s0 += 1;
                }
if (temp_a0 != var_v1) goto __repair_rows;
                if (var_v1 != arg1) {
                    goto loop_8;
                }
            } else {
                do {
loop_8:
                    var_v1 += 4;
                    var_s0 += 4;
                } while (var_v1 != arg1);
            }
        }
    }
    var_t0 = var_s0;
    do {
        temp_at = M2C_UNALIGNED32(*var_t0);
        var_t0 += 0xC;
        *var_t1 = temp_at;
        var_t1 += 0xC;
        M2C_FIELD(var_t1, s32 *, -8) = (s32) M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, -8));
        M2C_FIELD(var_t1, s32 *, -4) = (s32) M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, -4));
    } while (var_t0 != (var_s0 + 0x24));
    M2C_FIELD(var_t1, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0));
    var_s4 = (s32) (sp56 & 0xC0) >> 4;
    if (var_s4 == 0) {
        var_v0 = &sp54;
        if (sp7A != func_8024A640(&sp5A)) {
            temp_v0 = func_80238E34(arg0, arg1);
            var_s4 = temp_v0;
            if (temp_v0 != 0) {
                func_80245B14();
            } else {
                var_s4 = 4;
                goto block_20;
            }
        } else {
            do {
                temp_t5 = M2C_FIELD(var_v0, u8 *, 6);
                var_v0 += 4;
                *var_s1 = temp_t5;
                var_s1 += 4;
                M2C_FIELD(var_s1, u8 *, -3) = (u8) M2C_FIELD(var_v0, u8 *, 3);
                M2C_FIELD(var_s1, u8 *, -2) = (u8) M2C_FIELD(var_v0, u8 *, 4);
                M2C_FIELD(var_s1, u8 *, -1) = (u8) M2C_FIELD(var_v0, u8 *, 5);
            } while (var_v0 != &sp74);
            goto block_20;
        }
    } else {
        var_s4 = 1;
block_20:
        if ((var_s4 != 4) || (var_s5 -= 1, ((var_s5 < 0) != 0))) {
            func_80245B14();
        } else {
            goto loop_1;
        }
    }
    return var_s4;
}
