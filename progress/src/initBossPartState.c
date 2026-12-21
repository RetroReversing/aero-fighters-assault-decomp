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

/* Stores partId and partParam at +4 and +8, then clears the state byte at +0x1C and the floats at +0xC, +0x10, +0x14 and +0x18. */ void initBossPartState(void *part, s32 partId, s32 partParam) {
    M2C_FIELD(part, s32 *, 4) = partId;
    M2C_FIELD(part, s32 *, 8) = partParam;
    M2C_FIELD(part, s8 *, 0x1C) = 0;
    M2C_FIELD(part, f32 *, 0x14) = 0.0f;
    M2C_FIELD(part, f32 *, 0x10) = 0.0f;
    M2C_FIELD(part, f32 *, 0xC) = 0.0f;
    M2C_FIELD(part, f32 *, 0x18) = 0.0f;
}
