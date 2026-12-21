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

/* Copies the object's position (three floats at 0x5C, 0x60, 0x64) into the output pointers. */ void getObjPositionXyz(void *obj, f32 *outX, f32 *outY, f32 *outZ) {
    *outX = M2C_FIELD(obj, f32 *, 0x5C);
    *outY = M2C_FIELD(obj, f32 *, 0x60);
    *outZ = M2C_FIELD(obj, f32 *, 0x64);
}
