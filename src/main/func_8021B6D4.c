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
void func_8022A210(Mtx4F, f32, f32, f32);
void func_80231A24(char *, ...);
extern ChanState *gChanState;
extern char sDobjPosmInvalidIdMsgCopy[];
extern char sDobjGetPosmNullIdMsg[];
extern Dobj *gEntityTable;
extern Mtx4F *gResourceDataBase;

void func_8021B6D4(s32 arg0, s32 arg1, Mtx4F arg2)
{
    Dobj *dobj;
    Model *model;

    if (arg0 > gPoolConfig.maxDobjs) {
        func_80231A24(sDobjPosmInvalidIdMsgCopy, arg0);
        return;
    }
    dobj = &gEntityTable[arg0];
    if (dobj->id >= gPoolConfig.maxModels) {
        func_80231A24(sDobjGetPosmNullIdMsg, arg0);
        return;
    }
    copy_matrix(arg2, gResourceDataBase[dobj->mtxIds[arg1]]);
    model = gChanState->models[dobj->id];
    if (arg1 == 0) {
        if (model->scale != 1.0f) {
            func_8022A210(arg2, model->scale, model->scale, model->scale);
        }
    } else {
        arg2[3][0] /= model->scale;
        arg2[3][1] /= model->scale;
        arg2[3][2] /= model->scale;
    }
}

