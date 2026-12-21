#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, s32, s32, s32, s32);
s32 updateEmitterMtx(s32, s32, s32 *);
s32 setVehicleSlotFlag(s32, s32, s32);
s32 sumVarArgs(s32, s32, s32);
extern s32 gVehicleManager;

/* Updates a vehicle's part and body matrices at scale, then starts (or restarts) its sound emitter and sends the matrix to it. */ void func_803083BC(u8 *vehicle, s32 emitterId, s32 soundId, f32 scale) {
    void *part;
    u8 mtx[0x3C];
    void *body;

    part = (*(s32 **)((char *)(vehicle) + 0x27C));
    (*(void (**)(void *, f32, s32, void *))((char *)(part) + 0x9C))((*(s16 *)((char *)(part) + 0x98)) + vehicle + 0x1A4, scale * (f32)1.0, soundId, vehicle);
    body = (*(s32 **)((char *)(vehicle) + 0x1A0));
    (*(s32 (**)(void *, void *))((char *)(body) + 0x64))((*(s16 *)((char *)(body) + 0x60)) + vehicle, mtx);
    if (startSoundEmitter(gVehicleManager + 0x8F4, emitterId, soundId, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
        setVehicleSlotFlag(gVehicleManager + 0x8F4, emitterId, 0);
    }
    updateEmitterMtx(gVehicleManager + 0x8F4, emitterId, (s32 *)mtx);
}

