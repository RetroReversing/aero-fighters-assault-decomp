#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
M2C_UNK startSoundEmitter(s32, void *, M2C_UNK, s32, s32); /* extern */
M2C_UNK setEmitterPitch(s32, void *, M2C_UNK);        /* extern */
M2C_UNK setMixerChannelGain(s32, void *, f32);            /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_80323770;
extern s32 gSlotBase;
extern f32 D_8033F0EC;

/* Plays the door stop and door open sounds for a door object, setting each emitter's pitch and gain. */ void func_80290E78(void *door) {
    s32 emitterBase;
    void *emitterPtr;

    emitterBase = gSlotBase;
    debugPrintf(&D_80323770);
    emitterPtr = (unsigned char *) door + 0x314;
    setEmitterPitch(emitterBase + 0x8F4, emitterPtr, 0x3F666666);
    setMixerChannelGain(emitterBase + 0x8F4, emitterPtr, M2C_FIELD(door, f32 *, 0x34C) * D_8033F0EC);
    M2C_FIELD(door, s8 *, 0x354) = 0;
    emitterPtr = (unsigned char *) door + 0x31C;
    startSoundEmitter(emitterBase + 0x8F4, emitterPtr, 1, func_80305E10(0x1388, 0), 0x30);
    setEmitterPitch(emitterBase + 0x8F4, emitterPtr, 0x3F333333);
    setMixerChannelGain(emitterBase + 0x8F4, emitterPtr, 0.95f);
}

