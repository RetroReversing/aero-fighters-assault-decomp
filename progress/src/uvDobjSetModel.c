typedef f32 Mat4[4][4];

typedef struct {
    u8 pad0[0x14];
    Mat4 *mtx;
    u8 partCount;
    u8 pad19[3];
    f32 radius;
    f32 scale;
} DobjModel;

typedef struct {
    u8 pad0[0x1C];
    DobjModel **models;
} DobjChanState;

typedef struct {
    u16 modelId;
    u16 *slots;
    u8 flags;
    f32 radius;
    s32 unk10;
    u8 pad14[0x10];
} Dobj;

typedef struct {
    u8 pad0[0x26];
    u16 maxDobjs;
    u16 maxParts;
    u16 maxSlots;
} DobjPoolConfig;

void mtxCopy(Mat4, Mat4);
void scaleMatrix(Mat4, f32, f32, f32);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
void debugPrintf(char *, ...);
extern DobjChanState *chanState;
extern DobjPoolConfig gPoolConfig;
extern Dobj *gEntityTable;
extern Mat4 *gResourceDataBase;
extern s32 *gResourceHandleTable;
extern u8 *gResourceSlotInUse;
extern u16 *gActiveEntityIds;
extern u16 gActiveEntityCount;
extern u16 gObjNpxfmsLimit;
extern char sDobjModelInvalidIdMsg[];
extern char sDobjModelMissingMsg[];
extern char sDobjAllocFailTag[];

/* Switches a dobj to another model: frees the resource slots used by the old model's parts, claims slots for the new model's parts, copies each part matrix into its slot, and removes the dobj from the active list when modelId is 0xFFFF. */ void uvDobjSetModel(s32 dobjId, s32 modelId) {
    Dobj *dobj;
    DobjModel *oldModel;
    DobjModel *newModel;
    DobjModel **models;
    s32 i;
    s32 j;
    s32 slot;
    u16 oldId;
    u8 oldPartCount;
    u8 newPartCount;
    f32 scale;

    dobj = &gEntityTable[dobjId];
    models = chanState->models;
    oldId = dobj->modelId;
    if (modelId == oldId) {
        return;
    }
    if (dobjId >= gPoolConfig.maxDobjs) {
        debugPrintf(sDobjModelInvalidIdMsg, dobjId);
        return;
    }
    oldModel = models[oldId];
    if (modelId == 0xFFFF) {
        oldPartCount = oldModel->partCount;
        for (i = 0; i < oldPartCount; i++) {
            slot = dobj->slots[i];
            gResourceSlotInUse[slot] = 0;
            gResourceHandleTable[slot] = 0;
        }
        dobj->modelId = 0xFFFF;
        for (i = 0; i < gActiveEntityCount; i++) {
            if (dobjId == gActiveEntityIds[i]) {
                for (slot = i; slot < gActiveEntityCount; slot++) {
                    gActiveEntityIds[slot] = gActiveEntityIds[slot + 1];
                }
                gActiveEntityCount--;
            }
        }
        return;
    }
    newModel = models[modelId];
    if (newModel == NULL) {
        debugPrintf(sDobjModelMissingMsg, dobjId, modelId);
        return;
    }
    dobj->unk10 = 0;
    dobj->radius = newModel->radius;
    if (oldId == 0xFFFF) {
        oldPartCount = 0;
    } else if (oldModel != NULL) {
        oldPartCount = oldModel->partCount;
    } else {
        oldPartCount = 0;
        slot = -1;
        for (i = 0; i < gPoolConfig.maxParts; i++) {
            if (slot >= dobj->slots[i]) {
                break;
            }
            slot = dobj->slots[i];
            gResourceSlotInUse[slot] = 0;
        }
    }
    newPartCount = newModel->partCount;
    if (newPartCount < oldPartCount) {
        for (i = oldPartCount - 1; i >= newPartCount; i--) {
            slot = dobj->slots[i];
        }
        gResourceSlotInUse[slot] = 0;
        gResourceHandleTable[slot] = 0;
    } else if (oldPartCount < newPartCount) {
        j = 0;
        for (i = oldPartCount; i < newPartCount; i++) {
            for (slot = j; slot < gPoolConfig.maxSlots; slot++) {
                if (gResourceSlotInUse[slot] == 0) {
                    break;
                }
            }
            if (slot >= gPoolConfig.maxSlots) {
                uvSysPropsCheckCapacity(newPartCount + slot - i, sDobjAllocFailTag, &gObjNpxfmsLimit);
                return;
            }
            gResourceSlotInUse[slot] = 1;
            gResourceHandleTable[slot] = 0;
            dobj->slots[i] = slot;
            j = slot + 1;
        }
    }
    dobj->slots[newPartCount] = 0;
    for (i = 0; i < newPartCount; i++) {
        slot = dobj->slots[i];
        mtxCopy(gResourceDataBase[slot], newModel->mtx[i]);
        gResourceHandleTable[slot] = 0;
        if (i == 0) {
            scale = 1.0f / newModel->scale;
            scaleMatrix(gResourceDataBase[slot], scale, scale, scale);
        }
    }
    dobj->modelId = modelId;
    dobj->flags = 3;
}
