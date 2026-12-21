#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
s32 spawnPooledProjectile(s32, f32 *, f32, s32, f32, f32, s32, s32, s32);
s32 findAimTargets(s32, void *, void *, void *, void *, s32, f32, f32, f32, f32);
void func_802C47B8(void *);
void getActorWorldMatrix(void *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);
void setColorChannels(s32, f32, f32, f32, f32, f32, f32);
void setEffectAlpha(s32, s32);
/**
 * Names and comment for updateMarkerTransform.
 */
void func_802C2148(void *marker, f32 strength, s32 channel, s32 layer, s32 param4, f32 param5)
{
    f32 mtx[16];
    s32 markerObj;
    s32 hitIds[2];
    f32 hitPitch[2];
    f32 hitYaw[2];
    s32 hitCount;
    f32 savedX;
    f32 savedY;
    f32 savedZ;
    getActorWorldMatrix(marker, mtx);
    if (*(u8 *)((u8 *)marker + 0xFC) != 0) {
        hitCount = findAimTargets(*(s32 *)marker, marker, &hitIds, &hitPitch, &hitYaw, 2, *(f32 *)((u8 *)marker + 0x154), *(f32 *)((u8 *)marker + 0x15C), *(f32 *)((u8 *)marker + 0x160), *(f32 *)((u8 *)marker + 0x164)); 
        if (hitCount > 0) {
            savedX = mtx[12];
            savedY = mtx[13];
            savedZ = mtx[14];
            math_mtx4Identity(mtx);
            mtx[12] = savedX;
            mtx[13] = savedY;
            mtx[14] = savedZ;
            func_802C47B8(marker);
            mtxRotateAxis(mtx, *(f32 *)((u8 *)marker + 0x104) + hitPitch[0], 0x7A);
            mtxRotateAxis(mtx, *(f32 *)((u8 *)marker + 0x108) + hitYaw[0], 0x78);
        }
    } else {
        mtxTranslateBy(mtx, 0.0f, -26.0f, -0.75f);
    }
    markerObj = spawnPooledProjectile(*(s32 *)marker, mtx, 800.0f, param4, param5, 1.0f, *(s32 *)((u8 *)marker + 0x8C), channel, 1);
    if (markerObj != 0) {
        setColorChannels(markerObj, 1.0f, 1.0f, 0.25f, 1.0f, 0.0f, 0.0f);
        setEffectAlpha(markerObj, layer);
    }
    *(f32 *)((u8 *)marker + 0xF4) = strength;
}

