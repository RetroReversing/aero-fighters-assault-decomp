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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

extern char gStateRecordTable[];

/* Returns 1 if any bit in mask is set in the flags word of entry in the 0x1C-byte state table at gStateRecordTable, else 0. */ s32 testStateFlags(s32 entry, s32 mask) {
    if (*(s32 *)(gStateRecordTable + (entry * 0x1C)) & mask) {
        return 1;
    }
    return 0;
}
