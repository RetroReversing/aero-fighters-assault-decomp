#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_802D2574(void *);
f32 getStageMaxValue(void *, s32, s32);
s32 checkSightLineHit(void *, void *, void *);
void mtxRotateAxis(void *, f32, s32);
extern u8 sGameMode;
extern void *gVehicleManager;

/* Builds the vehicle's view transform from the camera matrix and returns 1 if the vehicle is visible, 0 if it is culled out of view. */ u8 func_802E0228(void *vehicle, void *camMtx, f32 rotA, f32 rotB) {
    u8 sp90[0x40];
    u8 sp50[0x40];
    s32 cullResult;
    f32 limit;
    f32 sp40[2];
    u8 sp10[0xC];
    s32 sp2C[2];
    u8 visible;
    void *ctl;
    void *temp_v1;

    ctl = *(void **)((s8 *)*(void **)((s8 *)vehicle + 0xC) + 0xD8);
    temp_v1 = *(void **)((s8 *)vehicle + 0xC);
    (*(void (**)(void *))((s8 *)ctl + 0x44))((s8 *)temp_v1 + *(s16 *)((s8 *)ctl + 0x40));
    temp_v1 = *(void **)((s8 *)vehicle + 0xC);
    ctl = *(void **)((s8 *)temp_v1 + 0xD8);
    (*(void (**)(void *))((s8 *)ctl + 0x4C))((s8 *)temp_v1 + *(s16 *)((s8 *)ctl + 0x48));
    temp_v1 = *(void **)((s8 *)vehicle + 0xC);
    ctl = *(void **)((s8 *)temp_v1 + 0xD8);
    sp40[1] = (*(f32 (**)(void *))((s8 *)ctl + 0x6C))((s8 *)temp_v1 + *(s16 *)((s8 *)ctl + 0x68));
    sp40[0] = func_802D2574(*(void **)((s8 *)vehicle + 0xC));
    sp2C[1] = sGameMode;
    
    sp2C[0] = *(s32 *)((s8 *)gVehicleManager + 0x7168);
    copy_matrix((visible = 1, sp90), camMtx);
    copy_matrix(sp50, sp90);
    mtxRotateAxis(sp50, -sp40[1], 0x79);
    mtxRotateAxis(sp50, rotA * 3.0f, 0x7A);
    mtxRotateAxis(sp50, rotB * 3.0f, 0x78);
    mtxTranslateBy(sp50, 0.0f, sp40[0] * 3.0f, 0.0f);
    if ((sp2C[0] == 5) && (sp2C[1] != 7)) {
        limit = 0.0f;
    } else {
        limit = getStageMaxValue(gVehicleManager, *(s32 *)(sp50 + 0x30), *(s32 *)(sp50 + 0x34));
    }
    if ((*(f32 *)(sp50 + 0x38) <= limit) && (sp2C[0] != 4) && (sp2C[1] != 7)) {
        cullResult = 5;
    } else {
        cullResult = checkSightLineHit(gVehicleManager, sp90, sp50);
    }
    if (((cullResult != 0) && (cullResult != 2) && (sp2C[0] != 4)) || (cullResult == 4)) {
        visible = 0;
    }
    return visible;
}
