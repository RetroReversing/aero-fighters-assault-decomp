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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_802001AC(); /* extern */
M2C_UNK resetSoundSlot(void *, s32);                 /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK menuCursorFlags;

/* Initialises the sound system: resets all 255 sound slots, clears the current-sound marker, sets the listener matrix to identity, then starts the driver in a mode taken from a config byte with volume 0.75. */ void func_80301F1C(u8 *soundState) {
    M2C_UNK mode;
    s32 nextSlot;
    s32 slot;

    slot = 0;
    do {
        resetSoundSlot(soundState, slot);
        nextSlot = (slot + 1) & 0xFF;
        slot = nextSlot;
        nextSlot = slot;
    } while (nextSlot < 0xFF);
    M2C_FIELD(soundState, u8 *, 0x2020) = 0xFF;
    math_mtx4Identity(soundState + 0x1FE0);
    if (M2C_FIELD(&menuCursorFlags, u8 *, 0x4E) == 0) {
        mode = 2;
    } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x4E) == 1) {
        mode = 1;
    } else {
        mode = 2;
        if (M2C_FIELD(&menuCursorFlags, u8 *, 0x4E) != 0) {
            M2C_FIELD(&menuCursorFlags, u8 *, 0x4E) = 0U;
            func_802001AC(0, 8, 2, 0);
        }
    }
    func_802001AC(0, 8, mode, 1, 0.75, 0);
}

