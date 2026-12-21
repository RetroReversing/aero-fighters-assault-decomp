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

M2C_UNK f32Sqrt(f32, f32);                    /* extern */

/* Computes the length of the 3-float vector at vec via f32Sqrt. The result is left in the float return register, not returned as a value. */ void vec3Length(void *vec) {
    f32 z;
    f32 x;
    f32 y;

    x = M2C_FIELD(vec, f32 *, 0);
    y = M2C_FIELD(vec, f32 *, 4);
    z = M2C_FIELD(vec, f32 *, 8);
    f32Sqrt((x * x) + (y * y) + (z * z), z);
}
