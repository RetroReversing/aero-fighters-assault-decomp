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

extern char objSoundTable[];

/* Looks up the sound table byte for the object's sound index and parameter slot; returns 0xFF when the object has no sound. */ s32 getObjSoundTableEntry(void *obj, s32 paramIndex) {
    s32 soundIndex;
    u8 entry;

    soundIndex = M2C_FIELD(obj, s32 *, 0x60);
    entry = 0xFF;
    if (soundIndex != -1) {
        entry = *(objSoundTable + ((soundIndex * 9) + paramIndex));
    }
    return entry & 0xFF;
}
