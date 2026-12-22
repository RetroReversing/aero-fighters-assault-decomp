typedef f32 Mtx4F[4][4];

typedef struct {
    u16 id;
    u16 pad;
    u16 *mtxIds;
    u8 unk[0x1C];
} Dobj;

typedef struct {
    u8 unk0[0x10];
    u16 maxModels;
    u8 unk12[0x14];
    u16 maxDobjs;
} PoolConfig;

typedef struct {
    u8 unk0[4];
    u8 numParts;
} PartInfo;

typedef struct {
    u8 unk0[8];
    PartInfo *partInfo;
    u8 unkC[0x14];
    f32 scale;
} Model;

typedef struct {
    u8 unk0[0x1C];
    Model **models;
} ChanState;

extern PoolConfig gPoolConfig;
void mtxCopy(Mtx4F, Mtx4F);
void scaleMatrix(Mtx4F, f32, f32, f32);
void debugPrintf(char *, ...);
extern ChanState *chanState;
extern char sDobjPosmInvalidIdMsg[];
extern char sDobjPosmBadModelMsg[];
extern char sDobjPosmModelNotInDatasetMsg[];
extern char sDobjPosmPartUndefinedMsg[];
extern Dobj *gEntityTable;
extern Mtx4F *gResourceDataBase;

// Copies the matrix for one part of an entity's dobj into outMtx; part 0 is unscaled, other parts get their translation scaled.
void getEntityPartMatrix(s32 entityId, s32 partIndex, Mtx4F outMtx)
{
    Dobj *dobj;
    Model *model;
    f32 invScale;

    if (entityId > gPoolConfig.maxDobjs) {
        debugPrintf(sDobjPosmInvalidIdMsg, entityId);
        return;
    }
    dobj = &gEntityTable[entityId];
    if (dobj->id >= gPoolConfig.maxModels) {
        debugPrintf(sDobjPosmBadModelMsg, dobj->id);
        return;
    }
    model = chanState->models[dobj->id];
    if (model == 0) {
        debugPrintf(sDobjPosmModelNotInDatasetMsg, dobj->id);
        return;
    }
    if (partIndex >= model->partInfo->numParts) {
        debugPrintf(sDobjPosmPartUndefinedMsg, partIndex, dobj->id, entityId);
        return;
    }
    mtxCopy(gResourceDataBase[dobj->mtxIds[partIndex]], outMtx);
    if (partIndex == 0) {
        if (model->scale != 1.0f) {
            invScale = 1.0f / model->scale;
            scaleMatrix(gResourceDataBase[dobj->mtxIds[partIndex]], invScale, invScale, invScale);
        }
    } else {
        gResourceDataBase[dobj->mtxIds[partIndex]][3][0] *= model->scale;
        gResourceDataBase[dobj->mtxIds[partIndex]][3][1] *= model->scale;
        gResourceDataBase[dobj->mtxIds[partIndex]][3][2] *= model->scale;
    }
}
