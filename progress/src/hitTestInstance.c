typedef f32 Mtx4[4][4];
void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void mtxCopy(Mtx4, Mtx4);
void scaleMatrix(Mtx4, f32, f32, f32);
void dbMstackPush(Mtx4);
void popMstack(void);
typedef struct { u8 pad0[6]; u8 depth; u8 flags; u8 pad8[0x1C]; } Part;
typedef struct { Part *partTable; u8 partCount; } Lod;
typedef struct { u8 pad0[8]; Lod *lodTable; u8 padC[0x10]; f32 unk1C; f32 scale; } Uvmd;
typedef struct { u8 pad0[0x1C]; Uvmd **models; } GfxState;
typedef struct { u16 modelId; u16 *partMatrixIds; u8 pad8[4]; f32 unkC; s32 hiddenMask; } Rec;
s32 raycastPartHits(f32, f32, f32, f32, f32, f32, s32, Part *, Uvmd *);
extern s32 gLastHitPacked;
extern Mtx4 *gResourceDataBase;
extern GfxState *chanState;

/* Tests the segment from (startX, startY, startZ) to (endX, endY, endZ) against each part of inst's model. Parts form a matrix-stack tree (depth): each part's matrix is pushed, and the stack is popped as the tree closes. Hidden parts are skipped or tested without a hit. Returns -1. */
s32 hitTestInstance(f32 startX, f32 startY, f32 startZ, f32 endX, f32 endY, f32 endZ, Rec *inst) {
    s16 partCount;
    Uvmd *model;
    Part *part;
    Lod *lod;
    f32 scale;
    s32 slot;
    Mtx4 mtx;
    s16 i;
    s16 j;
    s16 pushedCount;
    s16 popCount;
    s16 hitEnabled;
    f32 invX;
    f32 invY;
    f32 invZ;
    f32 scaleZ;
    f32 scaleY;
    f32 scaleX;

    model = chanState->models[inst->modelId];
    lod = model->lodTable;
    partCount = lod->partCount;
    resetMstackDepth();
    pushedCount = 0;
    for (i = 0; i < partCount; i++) {
        part = &lod->partTable[i];
        if (((i < 0x20) && (inst->hiddenMask & (1 << i))) || (part->flags & 1)) {
            hitEnabled = 0;
        } else {
            hitEnabled = 1;
        }
        if (!hitEnabled && (part->flags & 2)) {
            continue;
        }
        mtxCopy(mtx, gResourceDataBase[inst->partMatrixIds[i]]);
        if (i == 0) {
            scaleX = mtx[0][0] * mtx[0][0] + mtx[0][1] * mtx[0][1] + mtx[0][2] * mtx[0][2];
            scaleY = mtx[1][0] * mtx[1][0] + mtx[1][1] * mtx[1][1] + mtx[1][2] * mtx[1][2];
            scaleZ = mtx[2][0] * mtx[2][0] + mtx[2][1] * mtx[2][1] + mtx[2][2] * mtx[2][2];
            scale = model->scale;
            scaleX *= scale;
            scaleY *= scale;
            scaleZ *= scale;
            scaleMatrix(mtx, 1.0f / scaleX, 1.0f / scaleY, 1.0f / scaleZ);
        } else {
            mtx[3][0] *= scaleX;
            mtx[3][1] *= scaleY;
            mtx[3][2] *= scaleZ;
            invX = 1.0f / (mtx[0][0] * mtx[0][0] + mtx[0][1] * mtx[0][1] + mtx[0][2] * mtx[0][2]);
            invY = 1.0f / (mtx[1][0] * mtx[1][0] + mtx[1][1] * mtx[1][1] + mtx[1][2] * mtx[1][2]);
            invZ = 1.0f / (mtx[2][0] * mtx[2][0] + mtx[2][1] * mtx[2][1] + mtx[2][2] * mtx[2][2]);
            scaleMatrix(mtx, invX, invY, invZ);
        }
        dbMstackPush(mtx);
        pushedCount++;
        if (hitEnabled) {
            gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (i << 24);
            slot = getCurrentMtxSlot();
            raycastPartHits(startX, startY, startZ, endX, endY, endZ, slot, &lod->partTable[i], model);
        }
        if (i == partCount - 1) {
            break;
        }
        popCount = lod->partTable[i].depth - lod->partTable[i + 1].depth;
        for (j = 0; j <= popCount; j++) { popMstack(); pushedCount--; }
    }
    for (i = 0; i < pushedCount; i++) {
        popMstack();
    }
    return -1;
}
