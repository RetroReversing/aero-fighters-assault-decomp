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

void uvSprtDraw(s32); /* matched callee */
M2C_UNK applySpriteProps(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
f32 randomUnitFloat();                                /* extern */
extern M2C_UNK D_80323610;

/* Runs the HUD alarm: while the HUD is active it steps an alert blink sequence through the sound table and then drives the alarm's phase machine. Guessed from the sound calls, not confirmed. */ void func_80290414(void *hud, f32 time) {
    f32 elapsed;
    f32 sp24;
    f32 clock;
    s32 phase;

    if (M2C_FIELD(hud, u8 *, 0x10) != 0) {
        if (M2C_FIELD(hud, f32 *, 0x18C) < 0.0f) {
            M2C_FIELD(hud, f32 *, 0x18C) = time;
        }
        elapsed = time - M2C_FIELD(hud, f32 *, 0x18C);
        sp24 = elapsed;
        uvSprtDraw(M2C_FIELD(hud, s32 *, 0x358));
        if (M2C_FIELD(hud, f32 *, 0x194) > 0.0f) {
            if (M2C_FIELD(hud, f32 *, 0x190) < 0.0f) {
                M2C_FIELD(hud, f32 *, 0x190) = elapsed;
            }
            if (M2C_FIELD(hud, f32 *, 0x180) < 0.0f) {
                M2C_FIELD(hud, f32 *, 0x180) = elapsed;
            }
            if (M2C_FIELD(hud, f32 *, 0x194) <= (elapsed - M2C_FIELD(hud, f32 *, 0x190))) {
                M2C_FIELD(hud, f32 *, 0x194) = 0.0f;
                return;
            }
            if (M2C_FIELD(hud, f32 *, 0x184) <= (elapsed - M2C_FIELD(hud, f32 *, 0x180))) {
                M2C_FIELD(hud, f32 *, 0x180) = elapsed;
                M2C_FIELD(hud, s16 *, 0x17C) = (s16) (M2C_FIELD(hud, s16 *, 0x17C) + 1);
                M2C_FIELD(hud, s16 *, 0x17C) = (s16) ((s16) M2C_FIELD(hud, s16 *, 0x17C) % 12);
            }
            sp24 = elapsed;
            applySpriteProps(M2C_FIELD(hud, s32 *, 0x360), 9, *((M2C_UNK *)((s8 *)&D_80323610 + (M2C_FIELD(hud, s16 *, 0x17C) * 4))) + 0xB, 0);
            uvSprtDraw(M2C_FIELD(hud, s32 *, 0x360));
            goto block_13;
        }
block_13:
        sp24 = elapsed;
        clock = randomUnitFloat();
        phase = M2C_FIELD(hud, s32 *, 0x130);
        if ((phase == 0) && (((s32) (clock * 1000.0f) % 90) == 0)) {
            M2C_FIELD(hud, s32 *, 0x130) = 4;
            return;
        }
        if (phase != 0) {
            if (M2C_FIELD(hud, f32 *, 0x138) <= (elapsed - M2C_FIELD(hud, f32 *, 0x134))) {
                M2C_FIELD(hud, f32 *, 0x134) = elapsed;
                if (phase == 4) {
                    M2C_FIELD(hud, s32 *, 0x130) = 2;
                    applySpriteProps(M2C_FIELD(hud, s32 *, 0x35C), 9, 0x10, 0);
                    goto block_24;
                }
                if (phase == 2) {
                    M2C_FIELD(hud, s32 *, 0x130) = 3;
                    applySpriteProps(M2C_FIELD(hud, s32 *, 0x35C), 9, 0xF, 0);
                    goto block_24;
                }
                if (phase == 3) {
                    M2C_FIELD(hud, s32 *, 0x130) = 0;
                    return;
                }
                goto block_24;
            }
block_24:
            uvSprtDraw(M2C_FIELD(hud, s32 *, 0x35C));
        }
    }
}

