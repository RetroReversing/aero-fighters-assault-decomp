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

void func_80290E78(void *arg0) {
    s32 sp34;
    void *sp28;

    sp34 = gSlotBase;
    debugPrintf(&D_80323770);
    sp28 = (unsigned char *) arg0 + 0x314;
    setEmitterPitch(sp34 + 0x8F4, sp28, 0x3F666666);
    setMixerChannelGain(sp34 + 0x8F4, sp28, M2C_FIELD(arg0, f32 *, 0x34C) * D_8033F0EC);
    M2C_FIELD(arg0, s8 *, 0x354) = 0;
    sp28 = (unsigned char *) arg0 + 0x31C;
    startSoundEmitter(sp34 + 0x8F4, sp28, 1, func_80305E10(0x1388, 0), 0x30);
    setEmitterPitch(sp34 + 0x8F4, sp28, 0x3F333333);
    setMixerChannelGain(sp34 + 0x8F4, sp28, 0.95f);
}
