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

void func_80301C20(s32, u8); /* matched callee */
f32 getParamTableValue(s32, s32); /* matched callee */
s32 func_80201388();                                /* extern */
f64 getTimerSeconds(M2C_UNK);                         /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8032A1B4;

typedef struct {
    char pad0[0x2020];
    u8 m2020;
} Rec_func_80301C74_arg0;
typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    char padC[0x8];
    s32 m14;
    s32 m18;
    s16 m1C;
} Rec_func_80301C74_temp_v1;
typedef struct {
    f32 m0;
    u8 m4;
} Rec_func_80301C74_arg1;

s32 func_80301C74(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
  s16 sentinel_const0 = 255;
int *__repair_home3 = &arg3;

    s32 temp_v0;
    u8 var_s0;
    void *temp_v1;

    temp_v0 = func_80201388();
    var_s0 = ((u8)temp_v0);
    if (temp_v0 == sentinel_const0) {
        if ((((Rec_func_80301C74_arg0 *) arg0)->m2020) == sentinel_const0) {
            return 0;
        }
        var_s0 = (((Rec_func_80301C74_arg0 *) arg0)->m2020) & 0xFF;
        if (M2C_FIELD((arg0 + ((((Rec_func_80301C74_arg0 *) arg0)->m2020) << 5)), s32 *, 0x18) >= (*__repair_home3)) {
            debugPrintf(&D_8032A1B4);
            return 0;
        }
        goto block_5;
    }
block_5:
    func_80301C20((s32) arg0, var_s0);
    temp_v1 = (void *)(arg0); temp_v1 = (void *)((char *)temp_v1 + (s32)((var_s0 << 5)));
    (((Rec_func_80301C74_temp_v1 *) temp_v1)->m0) = (f32) getTimerSeconds(0);
    (((Rec_func_80301C74_temp_v1 *) temp_v1)->m1C) = (s16) arg2;
    (((Rec_func_80301C74_temp_v1 *) temp_v1)->m18) = (*__repair_home3);
    (((Rec_func_80301C74_temp_v1 *) temp_v1)->m8) = getParamTableValue((s32) arg0, arg2);
    (((Rec_func_80301C74_temp_v1 *) temp_v1)->m14) = arg4;
    (((Rec_func_80301C74_arg1 *) arg1)->m4) = var_s0;
    (((Rec_func_80301C74_arg1 *) arg1)->m0) = (f32) (((Rec_func_80301C74_temp_v1 *) temp_v1)->m0);
    return 1;
}
