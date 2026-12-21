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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getObjectSlot(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802D4034(void *, s32);                 /* extern */
s32 getVehicleObj(s32);                             /* extern */
s32 getVehicleState(s32);                             /* extern */
M2C_UNK func_80318C84(s32, void *);                 /* extern */
extern s32 sGameState;

/* Sets a missile's target id and tracking flags; when the missile is in state 2 with a target, passes its +0x80 block and the target's id to func_802D4034, then calls func_80318C84 if the target shares the player's vehicle state. */ /* Sets a missile's target id and tracking flags; when the missile is in state 2 with a target, points targetPos at the missile and calls the target hook if the target shares the player's vehicle state. */ /* Sets a missile's target id and flags it as tracking; for a homing missile (state 2) with a target on the player's vehicle state, also updates the target's state from the missile. */ void func_802D0C40(u8 *missile, s32 targetId) {
    u8 *targetPos;

    M2C_FIELD(missile, s32 *, 0x19C) = targetId;
    M2C_FIELD(missile, s32 *, 0x1A0) = 1;
    M2C_FIELD(missile, s32 *, 0x1A4) = 0;
    if ((M2C_FIELD(missile, s16 *, 0x1A8) == 2) && (M2C_FIELD(missile, s32 *, 0x19C) != 0)) {
      s32 playerState;
        targetPos = missile + 0x80;
        func_802D4034(targetPos, getVehicleObj(M2C_FIELD(missile, s32 *, 0x19C)));
        playerState = getVehicleState(getObjectSlot(sGameState, 1));
        if (getVehicleState(M2C_FIELD(missile, s32 *, 0x19C)) == playerState) {
            func_80318C84(M2C_FIELD(missile, s32 *, 0x19C), missile);
        }
    }
}

