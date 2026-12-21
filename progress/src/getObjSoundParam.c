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

extern M2C_UNK objSoundParamTable;

/* Returns one float from objSoundParamTable for the object's current sound entry (0x24-byte records), or 0 when the object has no sound (index -1). */ f32 getObjSoundParam(void *obj, s32 paramIndex) {
    f32 param;
    s32 soundIdx;

    soundIdx = M2C_FIELD(obj, s32 *, 0x60);
    param = 0.0f;
    if (soundIdx != -1) {
        param = *((f32 *)((s8 *)&objSoundParamTable + ((soundIdx * 0x24) + (paramIndex * 4))));
    }
    return param;
}
