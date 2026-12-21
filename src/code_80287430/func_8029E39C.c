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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void copy_matrix(void *, void *); /* matched callee */
s32 isButtonJustPressed(s32, s32); /* matched callee */
void func_802333A0(u8); /* matched callee */
void playMenuClickSound(s32); /* matched callee */
extern s32 gSlotBase;

/* Advances the stage-end prompt timer by dt, plays click sounds on A/Start presses, sets the result byte from the timer, and returns 1 while the prompt stays open. */ s32 func_8029E39C(u8 *prompt, M2C_UNK unused, f32 dt) {
    s32 slotBase;
    s32 stillActive;

    slotBase = gSlotBase;
    stillActive = 1;
    M2C_FIELD(prompt, u8 *, 0xB7) = 1;
    M2C_FIELD(prompt, f32 *, 0x1C) = (f32) (M2C_FIELD(prompt, f32 *, 0x1C) + dt);
    func_802333A0(0U);
    if (isButtonJustPressed(0, 0x1000) != 0) {
        playMenuClickSound(slotBase);
        if (M2C_FIELD(prompt, u8 *, 0xB4) == 2) {
            if (M2C_FIELD(prompt, f32 *, 0x1C) <= 10.0f) {
                M2C_FIELD(prompt, u8 *, 0xB5) = 2;
            } else {
                M2C_FIELD(prompt, u8 *, 0xB5) = 3;
            }
        }
        stillActive = 0;
    }
    if (isButtonJustPressed(0, 0x8000) != 0) {
        stillActive = 0;
        if (M2C_FIELD(prompt, u8 *, 0xB4) == 2) {
            if (M2C_FIELD(prompt, f32 *, 0x1C) <= 10.0f) {
                M2C_FIELD(prompt, u8 *, 0xB5) = 2;
            } else {
                M2C_FIELD(prompt, u8 *, 0xB5) = 3;
            }
        }
    }
    if (stillActive == 0) {
        playMenuClickSound(slotBase);
    }
    copy_matrix(slotBase + 0x4DD4, prompt + 0x74);
    return stillActive;
}

