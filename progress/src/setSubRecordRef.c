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

/* If src is non-NULL, stores it in rec with its byte at +3; then stores scale at rec+8. */ void setSubRecordRef(void *rec, void *src, f32 scale) {
    if (src != NULL) {
        M2C_FIELD(rec, void **, 0) = src;
        M2C_FIELD(rec, s32 *, 4) = (s32) M2C_FIELD(src, u8 *, 3);
    }
    M2C_FIELD(rec, f32 *, 8) = scale;
}
