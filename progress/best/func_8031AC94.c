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
/* machine draft (m2c) for ido-5.3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

extern f32 D_80347704;
extern s16 D_80348BC2;
extern u8 D_80347BC8[];
extern char D_80348BC8[];

void func_8031AC94(void *arg0, s32 arg1) {
    s16 staged_global0;
    u8 *__base_D_80348BC8;
    s32 __index_D_80348BC8;
    char *var_v1;
    s32 var_v0;
    void *var_a2;

    __base_D_80348BC8 = 0;

    staged_global0 = D_80348BC2;
    var_v0 = 0;
    if (staged_global0 > 0) {
        var_v1 = (D_80347BC8 + 0x1000);
        do {
            if ((s32)arg0 == (s32)M2C_FIELD(var_v1, s32 *, 0)) {
                s32 var_v0;
                D_80348BC2 -= 1;
                var_v0 = 1;
                __index_D_80348BC8 = D_80348BC2 * 4;
                __base_D_80348BC8 = D_80348BC8;
                var_a2 = __index_D_80348BC8 + __base_D_80348BC8;
                M2C_FIELD(var_v1, s32 *, 0) = (s32) M2C_FIELD(var_v1, s32 *, 4);
            } else {
                var_a2 = (D_80348BC2 * 4) + D_80348BC8;
                if (var_v0 != 0) {
                    M2C_FIELD(var_v1, s32 *, 0) = (s32) M2C_FIELD(var_v1, s32 *, 4);
                }
            }
            var_v1 += 4;
        } while ((u32) var_v1 < (u32) var_a2);
    }
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) D_80347704;
    M2C_FIELD(arg0, s16 *, 0x68) = -2;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
}
