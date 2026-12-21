#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 randomUnitFloat();                                /* extern */
M2C_UNK setVehicleMoveTarget(s32, void *, f32, f32, f32);  /* extern */
M2C_UNK animQueueBegin(s32);                         /* extern */
M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK animQueueEnd(s32);                         /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
extern f32 D_80344F94;

/* Advances an effect by one frame: on first run it launches the effect's position and velocity, then runs the state machine (state 0xA spawns sparks, 0xB ends with a burst) and accumulates its timer by frameTime. */ void func_80300D94(u8 *effect, M2C_UNK arg1, f32 frameTime) {
    s16 state;
    void *subObj;

    if (M2C_FIELD(effect, u8 *, 0x72) == 0) {
        subObj = M2C_FIELD(effect, M2C_UNK **, 0x354);
        M2C_FIELD(subObj, M2C_UNK (**)(void *, void *), 0x64)(M2C_FIELD(subObj, s16 *, 0x60) + effect + 0x1B4, effect + 0x174);
        M2C_FIELD(effect, f32 *, 0x1A4) = (f32) (M2C_FIELD(effect, f32 *, 0x1A4) + 300.0f);
        M2C_FIELD(effect, f32 *, 0x1A8) = (f32) (M2C_FIELD(effect, f32 *, 0x1A8) - D_80344F94);
        M2C_FIELD(effect, u8 *, 0x72) = 1U;
        M2C_FIELD(effect, f32 *, 0x1AC) = (f32) (M2C_FIELD(effect, f32 *, 0x1AC) + 250.0f);
    }
    setVehicleMoveTarget(M2C_FIELD(effect, s32 *, 0x14), effect + 0x1B4, M2C_FIELD(effect, f32 *, 0x1A4), M2C_FIELD(effect, f32 *, 0x1A8), M2C_FIELD(effect, f32 *, 0x1AC));
    state = M2C_FIELD(effect, s16 *, 0x78);
    switch (state) {
        case 0xa:
            if (M2C_FIELD(effect, f32 *, 0x74) >= 2.5f) {
                if (randomUnitFloat() > 0.5f) {
                    animQueueBegin(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0xCC, 0x3D4CCCCD, 0x3F800000);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0xC6, 0x3D4CCCCD, 0x3F800000);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0xC7, 0x3D4CCCCD, 0x3F800000);
                    animQueueEnd(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4);
                } else {
                    animQueueBegin(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0xCC, 0x3D4CCCCD, 0x3F800000);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0xC6, 0x3D4CCCCD, 0x3F800000);
                    queueAnimClip(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4, 0x8F, 0x3D4CCCCD, 0x3F800000);
                    animQueueEnd(M2C_FIELD(effect, s32 *, 0x14) + 0x8F4);
                }
                M2C_FIELD(effect, s16 *, 0x78) = 0xB;
            }
            break;
        case 0xb:
            if (M2C_FIELD(effect, f32 *, 0x74) >= 11.0f) {
                func_8030888C(effect, 0, 0, 0, 0, 0x80, 5.0f, 1);
                M2C_FIELD(effect, s16 *, 0x78) = 0;
            }
            break;
    }
    M2C_FIELD(effect, f32 *, 0x74) = (f32) (M2C_FIELD(effect, f32 *, 0x74) + frameTime);
}

