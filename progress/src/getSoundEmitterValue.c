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

extern M2C_UNK gSoundEmitterTable;

/* Returns a word from the sound emitter table for the object's emitter index at +0x60 (0 when the index is -1); each entry is 0x24 bytes. */ s32 getSoundEmitterValue(void *obj, s32 field) {
    s32 emitterIdx;
    s32 value;

    emitterIdx = M2C_FIELD(obj, s32 *, 0x60);
    value = 0;
    if (emitterIdx != -1) {
        value = *((M2C_UNK *)((s8 *)&gSoundEmitterTable + ((emitterIdx * 0x24) + (field * 4))));
    }
    return value;
}
