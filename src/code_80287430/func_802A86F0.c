#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvTileGetOffs(s32, s32, s32, f32 *, f32 *);
s32 uvDobjSetModel(s32, s32);
s32 setDobjProps(s32, s32, s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 allocEntityId();
s32 func_8022FCDC(s32, s32, s32 *);
s32 func_8022FE5C(s32);
s32 setSobjModel(s32, s32);
s32 func_8028A8C8(s32, s32, s32);
s32 spawnDebrisParticle(s32, void *, s32 *, s32, f32, f32);
s32 func_802AEFA8(s32);
s32 getModelBounds(s32, s32 *, u32 *, s32 *, f32 *, u32 *, f32 *);
/* Spawns the display object for a part of an owner, placed at the tile offset and linked to the owner's slot; does nothing when partId is 0xFFFF. */ void func_802A86F0(s32 owner, void *tile, s32 partId, s32 partParam) {
    f32 pos[4];
    char matrix[0x30];
    s32 dobj;
    f32 offX;
    f32 offY;
    u32 linkSlot;
    s32 modelId;
    s32 out;
    u32 sp44;
    s32 sp40;
    f32 sp3C;
    u32 sp38;
    f32 sp34;

    if (partId != 0xFFFF) {
        func_8022FCDC(partId, 0, matrix);
        uvTileGetOffs(func_802AEFA8(owner), *(s32 *)((char *)tile + 0x30), *(s32 *)((char *)tile + 0x34), &offX, &offY);
        pos[0] += offX;
        pos[1] += offY;
        modelId = func_8022FE5C(partId);
        dobj = allocEntityId();
        uvDobjSetModel(dobj, modelId);
        getEntityPartMatrix(dobj, 0, matrix);
        uvDobjSetFlags(dobj, 3);
        setDobjProps(dobj, 3, 1, 0);
        setSobjModel(partId, partParam);
        getModelBounds(modelId, &out, &sp44, &sp40, &sp3C, &sp38, &sp34);
        linkSlot = spawnDebrisParticle(owner, tile, matrix, sp44, sp3C, sp34);
        if (linkSlot) {
            func_8028A8C8(linkSlot, dobj, modelId);
        }
    }
}

