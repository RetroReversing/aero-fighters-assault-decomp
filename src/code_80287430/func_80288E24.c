#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_8021B240(s32, s32, s32, s32);
extern f32 scaleByLevelGap(s8 *, s32, f32, f32);
extern s32 vehicleAllocSlot(s32, s32 *);
extern void randomizeVehicleJitter(s32, s32);
extern void func_80289DF8(s32, f32, s32, f32, f32, f32, f32);
extern s32 gVehicleManager;

typedef struct {
    unsigned m0;
    int m4;
    char pad8[0x3C];
    u32 m44;
    char pad48[0x4];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0x9E4];
    f32 mB88;
    f32 mB8C;
    char padB90[0x4];
    s32 mB94;
    s8 mB98;
} Rec_func_80288E24_arg0;

/* Applies one hit to a vehicle: scales the damage by level gap and the damage type's part (wing/body), then when the hull runs out it returns the previous state, starts the destroyed flag and spawns the explosion sound. */ s32 func_80288E24(s8 *vehicle, f32 fA, f32 fB, s32 damageType) {
    f32 damage;
    long prevState;
    register Rec_func_80288E24_arg0 *veh = (Rec_func_80288E24_arg0 *) vehicle;
    s32 explodeBuf[16];

    damage = 0.0f;
    prevState = 0;
    switch (damageType) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        damage = scaleByLevelGap(vehicle, veh->m44, fB, fA);
        break;
    case 6:
    case 7:
        if (0.0f < veh->mB88) {
            damage = scaleByLevelGap(vehicle, veh->m44, fB, fA);
            veh->mB88 = veh->mB88 - damage;
            if (veh->mB88 <= 0.0f) {
                func_8021B240(veh->m4, 2, 10, 0);
                func_8021B240(veh->m4, 3, 6, 0);
            }
        }
        break;
    case 8:
    case 9:
        if (0.0f < veh->mB8C) {
            damage = scaleByLevelGap(vehicle, veh->m44, fB, fA);
            veh->mB8C = veh->mB8C - damage;
            if (veh->mB8C <= 0.0f) {
                func_8021B240(veh->m4, 2, 12, 0);
                func_8021B240(veh->m4, 3, 8, 0);
            }
        }
        break;
    }
    veh->m4C = veh->m4C - damage;
    if (veh->m4C <= 2.0f) {
        veh->m4C = 2.0f;
        prevState = veh->m0;
        veh->m0 = 0;
        if (veh->mB94 == 0) {
            (*(s32 (**)(s8 *, s32 *))((s8 *) veh->m1A0 + 0x64))(*(s16 *)((s8 *) veh->m1A0 + 0x60) + vehicle, explodeBuf);
            veh->mB94 = vehicleAllocSlot(gVehicleManager, explodeBuf);
        }
        if (veh->mB94 != 0) {
            randomizeVehicleJitter(veh->mB94, 0x42480000);
            func_80289DF8(veh->mB94, 1.0f, 0x3E800000, 0.0f, 1.0f, 1.0f, 0.75f);
        }
        veh->mB98 = 1;
    }
    return prevState;
}

