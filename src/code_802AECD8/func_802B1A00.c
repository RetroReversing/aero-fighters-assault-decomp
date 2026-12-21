#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 getVehicleFrameTime(void *);
void setObjRadius(void *, f32, f32, f32);
void math_mtx4Identity(f32 *);
s32 spawnWeaponIfClear(s32, f32 *);
void mtxRotateAxis(f32 *, f32, s32, void *);
void setTimingFromRate(s32, s32);
extern void *gSlotBase;
extern u8 sGameMode;
extern s32 gVehicleManager;
extern f32 D_80341118;

struct __table_54C_s32 { char pad[0x54C]; s32 a[1]; };
struct __table_54C_void_p { char pad[0x54C]; void * a[1]; };
/* Positions the vehicle's indicator matrix above the target each frame and, when the approach distance passes the next slot's threshold, spawns an indicator object in that slot. */ void func_802B1A00(u8 *vehicle, void *target, s32 arg2, s32 arg3) {
    f32 heightScale;
    f32 mtx[16];
    u8 slot;
    void *ops;
    f32 slotF;

    if ((*(u8 *)(vehicle + 0x555) != 0) && (sGameMode != 9)) {
        heightScale = getVehicleFrameTime(gSlotBase);
        math_mtx4Identity(mtx);
        mtx[12] = *(f32 *)((s8 *)target + 0x30);
        mtx[13] = *(f32 *)((s8 *)target + 0x34);
        mtx[14] = *(f32 *)((s8 *)target + 0x38) - (20.0f * heightScale);
        mtxRotateAxis(mtx, *(f32 *)(vehicle + 0x548) * D_80341118, 0x78, target);
        ops = *(void **)(vehicle + 0x27C);
        ((void (*)(void *, f32 *))(*(s32 *)((s8 *)ops + 0xAC)))((s8 *)vehicle + *(s16 *)((s8 *)ops + 0xA8) + 0x1A4, mtx);
        slot = *(u8 *)(vehicle + 0x554);
        slotF = (f32)slot;
        if (((7.5f * slotF) < *(f32 *)(vehicle + 0x548)) && (((struct __table_54C_s32 *)(vehicle))->a[slot] == 0)) {
            math_mtx4Identity(mtx);
            mtx[12] = 0.0f;
            mtx[13] = 0.0f;
            mtx[14] = 10.0f;
            ((struct __table_54C_s32 *)(vehicle))->a[*(u8 *)(vehicle + 0x554)] = spawnWeaponIfClear(gVehicleManager, mtx);
            setObjRadius(((struct __table_54C_void_p *)(vehicle))->a[*(u8 *)(vehicle + 0x554)], 150.0f, 300.0f, 75.0f);
            setTimingFromRate(((struct __table_54C_s32 *)(vehicle))->a[*(u8 *)(vehicle + 0x554)], 0x3F000000);
            *(u8 *)(vehicle + 0x554) = *(u8 *)(vehicle + 0x554) + 1;
        }
    }
}
