s32 uvTileGetOffs(s32, s32, s32, f32 *, f32 *);
s32 uvDobjSetModel(s32, s32);
s32 applyEntityProps(s32, s32, s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 allocEntityId();
s32 func_8022FCDC(s32, s32, s32 *);
s32 getSobjHalfwordOrNone(s32);
s32 setSobjModel(s32, s32);
s32 setPartSlotDobj(s32, s32, s32);
s32 spawnDebrisParticle(s32, void *, s32 *, s32, f32, f32);
s32 getCurStageValue(s32);
s32 getModelBounds(s32, s32 *, u32 *, s32 *, f32 *, u32 *, f32 *);
/* Spawns the display object for a part of an owner, placed at the tile offset and linked to the owner's slot; does nothing when partId is 0xFFFF. */ void spawnPartModel(s32 owner, void *tile, s32 partId, s32 partParam) {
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
        uvTileGetOffs(getCurStageValue(owner), *(s32 *)((char *)tile + 0x30), *(s32 *)((char *)tile + 0x34), &offX, &offY);
        pos[0] += offX;
        pos[1] += offY;
        modelId = getSobjHalfwordOrNone(partId);
        dobj = allocEntityId();
        uvDobjSetModel(dobj, modelId);
        getEntityPartMatrix(dobj, 0, matrix);
        uvDobjSetFlags(dobj, 3);
        applyEntityProps(dobj, 3, 1, 0);
        setSobjModel(partId, partParam);
        getModelBounds(modelId, &out, &sp44, &sp40, &sp3C, &sp38, &sp34);
        linkSlot = spawnDebrisParticle(owner, tile, matrix, sp44, sp3C, sp34);
        if (linkSlot) {
            setPartSlotDobj(linkSlot, dobj, modelId);
        }
    }
}
