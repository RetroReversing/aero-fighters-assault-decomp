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

/* Stores two per-slot values in the state block: slotId at +0x6F00 and slotParam at +0x6FBC. */ void setSlotPoolEntry(void *state, s32 slotId, s32 slotParam) {
    M2C_FIELD(state, s32 *, 0x6F00) = slotId;
    M2C_FIELD(state, s32 *, 0x6FBC) = slotParam;
}
