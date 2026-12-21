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

/* Stops an object's animation: clears the s16 at +0x274 and calls the animation state's +0x54 method with speed 0.0f. */ void stopObjAnimation(u8 *obj) {
    void *animStateRaw;
    M2C_UNK *animState;

    animState = M2C_FIELD(obj, M2C_UNK **, 0xB4);
    animStateRaw = animState;
    M2C_FIELD(obj, s16 *, 0x274) = 0;
    M2C_FIELD(animStateRaw, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(animStateRaw, s16 *, 0x50) + obj + 4, 0.0f);
}
