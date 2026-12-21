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

/* Zeroes the stream parse-state fields at state+0x8 through state+0x60 before a new stream is read. */ void resetStreamParseState(void *state) {
    M2C_FIELD(state, s16 *, 8) = 0;
    M2C_FIELD(state, s8 *, 0xA) = 0;
    M2C_FIELD(state, s8 *, 0xB) = 0;
    M2C_FIELD(state, s8 *, 0x14) = 0;
    M2C_FIELD(state, s8 *, 0x1C) = 0;
    M2C_FIELD(state, s8 *, 0x24) = 0;
    M2C_FIELD(state, s8 *, 0x2C) = 0;
    M2C_FIELD(state, s8 *, 0x2D) = 0;
    M2C_FIELD(state, s8 *, 0x60) = 0;
}
