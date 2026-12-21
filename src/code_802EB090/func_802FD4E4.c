#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern char sSpawnZoneObjIds[];
extern char sSpawnZoneX[];
extern char sSpawnZoneY[];
f32 func_8022ADA8(f32, f32);
void uvSobjGetIds(s32, s32, s32 **);
void func_802AF1D4(s32, s32, s32, f32 *, s32, s32);
s32 func_802AEFA8(s32);
void math_mtx4Identity(void *);

/* Checks the four spawn zones; when the tracked object is within 125 units of an unactivated zone, marks it and activates the matching sobj at that zone's position. */ void func_802FD4E4(u8 *world) {
    s32 zoneIndex;
    f32 objMtx[16];
    s32 slotOffset;
    s32 *obj;
    s32 *objClass;

    zoneIndex = 0;
    do {
        slotOffset = zoneIndex * 4;
        if (((u8 *) (world + 0x8000) + zoneIndex * 1)[0x1B1C] == 0) {
            f32 *zonePos;
            obj = *(s32 **)(world + slotOffset + 0x9B0C);
            objClass = *(s32 **)((s8 *)obj + 0x1A0);
            zonePos = (f32 *)(slotOffset + sSpawnZoneX);
            (*(void (**)(void *, void *))((s8 *)objClass + 0x64))((s8 *)(*(s32 **)(world + slotOffset + 0x9B0C)) + *(s16 *)((s8 *)objClass + 0x60), objMtx);
            if (func_8022ADA8(*zonePos - objMtx[12], *((f32 *)(slotOffset + sSpawnZoneY)) - objMtx[13]) < 125.0f) {
                s32 *idList;
                ((u8 *) (world + 0x8000) + zoneIndex * 1)[0x1B1C] = 1;
                uvSobjGetIds(func_802AEFA8(*(s32 *)(world + 0x14)), *(s32 *)(slotOffset + sSpawnZoneObjIds), &idList);
                math_mtx4Identity(objMtx);
                objMtx[12] = *zonePos;
                objMtx[13] = *(f32 *)(slotOffset + sSpawnZoneY);
                func_802AF1D4(*(s32 *)(world + 0x14), *idList, 0, objMtx, 5, 1);
            }
        }
        zoneIndex += 1;
    } while (zoneIndex != 4);
}

