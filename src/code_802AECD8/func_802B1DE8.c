#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void applyAnimLine(s32, s32, s32);
s32 uvDobjSetModel(s32, s32);
s32 setDobjProps(s32, s32, s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 allocEntityId();
s32 debugPrintf(s32 *, s32 *, s32 *, s32);
s32 setSubObjectTimer(void *, s32);
f32 func_803096D8(float, s32, s32);
s32 func_80318E00(void *, f32);
extern s32 D_80326664;
extern s32 D_80326678;
extern s32 D_80326698;
extern u8 sGameMode;

/* Initialises the goliath actor: allocates its display object, sets its model and flags, initialises the sub-object at +0x1A4, and sets the actor's timers and mode flags. */ void func_802B1DE8(u8 *actor) {
    u8 *subObj;
    s32 dobjId;
    void *subObjCopy;
    s8 *subVtbl;
    s8 *sensorVtbl;
    s8 *sensorVtbl2;
    s8 *motionVtbl;
    s8 *motionVtbl2;
    s32 pad;

    dobjId = allocEntityId();
    *(s32 *)(actor + 4) = dobjId;
    if (dobjId == 0xFFFF) {
        debugPrintf(&D_80326664, &D_80326678, &D_80326698, 0x40);
    }
    do { uvDobjSetModel(*(s32 *)(actor + 4), 0x89); } while (0);
    uvDobjSetFlags(*(s32 *)(actor + 4), 3);
    do { do { subObj = actor + 0x1A4; } while (0); } while (0);
    do { subObjCopy = subObj; } while (0);
    subObj = subObjCopy;
    *(u8 **)(actor + 0xC) = subObj;
    subVtbl = *(s8 **)(subObj + 0xD8);
    (*(void (**)(s8 *, s32, u8 *))(subVtbl + 0xA4))(*(s16 *)(subVtbl + 0xA0) + subObj, *(s32 *)(actor + 4), subObj);
    sensorVtbl = *(s8 **)(actor + 0x27C);
    (*(void (**)(s8 *))(sensorVtbl + 0x1C))(*(s16 *)(sensorVtbl + 0x18) + actor + 0x1A4);
    sensorVtbl2 = *(s8 **)(actor + 0x27C);
    (*(void (**)(s8 *, f32))(sensorVtbl2 + 0x9C))(*(s16 *)(sensorVtbl2 + 0x98) + actor + 0x1A4, 0.0f);
    do { setSubObjectTimer(subObjCopy, 0x447A0000); } while (0);
    motionVtbl = *(s8 **)(actor + 0x1A0);
    (*(void (**)(s8 *, s32))(motionVtbl + 0xB4))(*(s16 *)(motionVtbl + 0xB0) + actor, 2);
    *(f32 *)(actor + 0x44) = 4.0f;
    do { func_80318E00(actor, func_803096D8(1000.0f, 2, 1)); } while (0);
    motionVtbl2 = *(s8 **)(actor + 0x1A0);
    (*(void (**)(s8 *, s32))(motionVtbl2 + 0xBC))(*(s16 *)(motionVtbl2 + 0xB8) + actor, 0x32);
    if (sGameMode == 9) {
        applyAnimLine(*(s32 *)(actor + 4), 0x24, 0x3F800000);
    }
    if (sGameMode == 0xA) {
        setDobjProps(*(s32 *)(actor + 4), 3, 4, 0);
    }
    *(s8 *)(actor + 0x364) = 0;
    *(s8 *)(actor + 0x555) = 0;
}

