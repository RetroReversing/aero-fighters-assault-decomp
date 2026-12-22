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

void getEntityPartMatrix(s32 objId, s32 part, Mtx4F arg2)
{
    Dobj *dobj;
    Model *model;
    f32 invScale;

    if (objId > gPoolConfig.maxDobjs) {
        debugPrintf(sDobjPosmInvalidIdMsg, objId);
        return;
    }
    dobj = &gEntityTable[objId];
    if (dobj->id >= gPoolConfig.maxModels) {
        debugPrintf(sDobjPosmBadModelMsg, dobj->id);
        return;
    }
    model = chanState->models[dobj->id];
    if (model == 0) {
        debugPrintf(sDobjPosmModelNotInDatasetMsg, dobj->id);
        return;
    }
    if (part >= model->partInfo->numParts) {
        debugPrintf(sDobjPosmPartUndefinedMsg, part, dobj->id, objId);
        return;
    }
    mtxCopy(gResourceDataBase[dobj->mtxIds[part]], arg2);
    if (part == 0) {
        if (model->scale != 1.0f) {
            invScale = 1.0f / model->scale;
            scaleMatrix(gResourceDataBase[dobj->mtxIds[part]], invScale, invScale, invScale);
        }
    } else {
        gResourceDataBase[dobj->mtxIds[part]][3][0] *= model->scale;
        gResourceDataBase[dobj->mtxIds[part]][3][1] *= model->scale;
        gResourceDataBase[dobj->mtxIds[part]][3][2] *= model->scale;
    }
}
