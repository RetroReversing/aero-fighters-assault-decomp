#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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
    u8 unk0[0x20];
    f32 scale;
} Model;

typedef struct {
    u8 unk0[0x1C];
    Model **models;
} ChanState;

extern PoolConfig gPoolConfig;
void copy_matrix(Mtx4F, Mtx4F);
void scaleMatrix(Mtx4F, f32, f32, f32);
void debugPrintf(char *, ...);
extern ChanState *gChanState;
extern char sDobjPosmInvalidIdMsgCopy[];
extern char sDobjGetPosmNullIdMsg[];
extern Dobj *gEntityTable;
extern Mtx4F *gResourceDataBase;

/* Copies the resource matrix for one part of a dobj into the output matrix, scaled by the model's scale (the translation is divided instead for non-root parts). */ /* Copies the resource matrix for one part of a dobj into arg2, scaling it by the model's scale (the translation is divided instead for non-root parts). */ void func_8021B6D4(s32 objId, s32 part, Mtx4F arg2)
{
    Dobj *dobj;
    Model *model;

    if (objId > gPoolConfig.maxDobjs) {
        debugPrintf(sDobjPosmInvalidIdMsgCopy, objId);
        return;
    }
    dobj = &gEntityTable[objId];
    if (dobj->id >= gPoolConfig.maxModels) {
        debugPrintf(sDobjGetPosmNullIdMsg, objId);
        return;
    }
    copy_matrix(arg2, gResourceDataBase[dobj->mtxIds[part]]);
    model = gChanState->models[dobj->id];
    if (part == 0) {
        if (model->scale != 1.0f) {
            scaleMatrix(arg2, model->scale, model->scale, model->scale);
        }
    } else {
        arg2[3][0] /= model->scale;
        arg2[3][1] /= model->scale;
        arg2[3][2] /= model->scale;
    }
}

