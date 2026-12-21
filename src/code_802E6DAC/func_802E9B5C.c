#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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
f64 getTimerSeconds(M2C_UNK);
M2C_UNK func_8022C0A8();
M2C_UNK stopPortRumble(s32);

/* Four rumble timer slots, 12 bytes each: active flag, start time and duration (timer seconds). */
typedef struct RumbleSlot {
    u8 active;
    char pad1[3];
    f32 startTime;
    f32 duration;
} RumbleSlot;

/* Ends each active rumble whose duration has run out, stopping that port's motor, then refreshes the controller-pak state. */
void func_802E9B5C(RumbleSlot *slots) {
    s32 port;
    RumbleSlot *slot;

    slot = slots;
    port = 0;
    do {
        if ((slot->active != 0) && ((f64) slot->duration < (getTimerSeconds(0) - (f64) slot->startTime))) {
            slot->active = 0U;
            slot->duration = 0.0f;
            stopPortRumble(port);
        }
        port += 1;
        slot = (RumbleSlot *) ((unsigned char *) slot + 0xC);
    } while (port != 4);
    func_8022C0A8();
}

