#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *, f32, f32, f32);
void func_8021B240(s32, s32, s32, s32);

/* Applies one hit of the given kind to an actor: drains the per-part health for that hit kind (and fires the part-break calls at zero) and the body gauge at 0x4C, returning the actor's owner id when the body is defeated. */ s32 func_80305A38(void *actor, f32 timeStep, f32 levelScale, u32 hitKind) {
    f32 damage = 0.0f;
    s32 releasedId = 0;
    switch (hitKind) {
    case 0:
    case 2:
    case 5:
        damage = scaleByLevelGap(actor, 2.0f, levelScale, timeStep);
        break;
    case 8:
        if (*(f32 *)((s8 *)actor + 0xC30) > 0.0f) {
            damage = scaleByLevelGap(actor, 4.0f, levelScale, timeStep);
            *(f32 *)((s8 *)actor + 0xC30) -= damage;
            if (*(f32 *)((s8 *)actor + 0xC30) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)actor + 4), 3, 8, 0);
                func_8021B240(*(s32 *)((s8 *)actor + 4), 2, 9, 0);
            }
        }
        break;
    case 10:
        if (*(f32 *)((s8 *)actor + 0xC2C) > 0.0f) {
            damage = scaleByLevelGap(actor, 4.0f, levelScale, timeStep);
            *(f32 *)((s8 *)actor + 0xC2C) -= damage;
            if (*(f32 *)((s8 *)actor + 0xC2C) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)actor + 4), 3, 0xA, 0);
                func_8021B240(*(s32 *)((s8 *)actor + 4), 2, 0xB, 0);
            }
        }
        break;
    case 3:
        if (*(f32 *)((s8 *)actor + 0xC38) > 0.0f) {
            damage = scaleByLevelGap(actor, 3.0f, levelScale, timeStep);
            *(f32 *)((s8 *)actor + 0xC38) -= damage;
            if (*(f32 *)((s8 *)actor + 0xC38) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)actor + 4), 3, 3, 0);
                func_8021B240(*(s32 *)((s8 *)actor + 4), 2, 4, 0);
            }
        }
        break;
    case 6:
        if (*(f32 *)((s8 *)actor + 0xC34) > 0.0f) {
            damage = scaleByLevelGap(actor, 3.0f, levelScale, timeStep);
            *(f32 *)((s8 *)actor + 0xC34) -= damage;
            if (*(f32 *)((s8 *)actor + 0xC34) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)actor + 4), 3, 6, 0);
                func_8021B240(*(s32 *)((s8 *)actor + 4), 2, 7, 0);
            }
        }
        break;
    case 1:
        damage = scaleByLevelGap(actor, 1.0f, levelScale, timeStep);
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        damage = scaleByLevelGap(actor, 2.0f, levelScale, timeStep);
        break;
    }
    *(f32 *)((s8 *)actor + 0x4C) -= damage;
    if (*(f32 *)((s8 *)actor + 0x4C) < 1.0f) {
        *(f32 *)((s8 *)actor + 0x4C) = 1.0f;
        if (*(u8 *)((s8 *)actor + 0xC56) == 0) {
            *(u8 *)((s8 *)actor + 0xC56) = 1;
            *(f32 *)((s8 *)actor + 0xC58) = 0.0f;
            releasedId = *(s32 *)actor;
            *(s32 *)actor = 0;
        }
    }
    return releasedId;
}

