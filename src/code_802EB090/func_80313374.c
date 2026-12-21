#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void * spawnDustFx(s32);
void initEnemyAuxObjects(void *);
void setObjectPosition(void *, s32, s32, s32);
void setObjectAngle(void *, s32);
void *getAuxSlot(s32, s32);
void *getObjectSlot(s32, s32);
s32 setFireBaseChanceMode1();
s32 initEnemyFormation(void *, void *);
s32 func_80312838(void *, void *);
extern f32 D_803470F8;
extern f32 D_803470FC;
extern f32 D_80347100;
extern f32 D_80347104;
extern f32 D_80347108;
extern f32 D_8034710C;
extern f32 D_80347110;
extern f32 D_80347114;
extern f32 D_80347118;
extern f32 D_8034711C;
extern f32 D_80347120;
extern f32 D_80347124;

/* Sets up the enemy for its current attack mode (1 to 7): loads the mode's four tuning values into the actor, switches its motion, and starts the mode's follow-up routine. */ s32 func_80313374(void *enemy, s32 arg1, s32 arg2, u8 *actor) {
    f32 tune0;
    f32 tune1;
    f32 tune2;
    f32 tune3;
    void *motion;
    void *entry;

    switch (*(s32 *)((s8 *)enemy + 0x3F8)) {
    case 3:
        tune0 = D_803470F8;
        tune1 = D_803470FC;
        tune2 = D_80347100;
        tune3 = 330.0f;
        break;
    case 4:
        tune0 = D_80347104;
        tune1 = D_80347108;
        tune2 = 75.0f;
        tune3 = 150.0f;
        break;
    case 1:
        tune0 = 1800.0f;
        tune1 = D_8034710C;
        tune2 = 175.0f;
        tune3 = 30.0f;
        break;
    case 2:
        tune0 = D_80347110;
        tune1 = D_80347114;
        tune2 = D_80347118;
        tune3 = 150.0f;
        break;
    case 6:
        tune0 = D_8034711C;
        tune1 = D_80347120;
        tune2 = 220.0f;
        tune3 = -138.0f;
        break;
    case 7: tune0 = D_80347124; tune1 = 0.0f; tune2 = 450.0f; tune3 = 270.0f; break;
    }
    motion = *(void **)((s8 *)actor + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)motion + 0xB4)))(actor + *(s16 *)((s8 *)motion + 0xB0), 4);
    setObjectPosition(actor, *(s32 *)&tune0, *(s32 *)&tune1, *(s32 *)&tune2);
    setObjectAngle(actor, *(s32 *)&tune3);
    *(s8 *)((s8 *)getObjectSlot(*(s32 *)((s8 *)enemy + 0x14), 1) + 0x968) = 0;
    entry = getAuxSlot(*(s32 *)((s8 *)enemy + 0x14), 1);
    *(s32 *)((s8 *)entry + 0x78) = (*(s32 *)((s8 *)entry + 0x78) & ~0x6000);
    switch (*(s32 *)((s8 *)enemy + 0x3F8)) {
    case 1:
    case 2:
    case 3:
    case 4:
        initEnemyAuxObjects(enemy);
        break;
    case 6:
        initEnemyFormation(enemy, entry);
        break;
    case 7:
        *(s32 *)((s8 *)entry + 0x78) = *(s32 *)((s8 *)entry + 0x78) & ~0x1000;
        *(s16 *)((s8 *)enemy + 0x3F4) = 0;
        func_80312838(enemy, entry);
        break;
    }
    if ((*(s32 *)((s8 *)enemy + 0x3F8) == 7) || (*(s32 *)((s8 *)enemy + 0x3F8) == 2) || (*(s32 *)((s8 *)enemy + 0x3F8) == 4)) {
        spawnDustFx(*(s32 *)((s8 *)enemy + 0x14));
    }
    setFireBaseChanceMode1();
    return 1;
}

