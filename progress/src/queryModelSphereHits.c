typedef f32 Mtx4[4][4];
s32 sphereTestPartHits(f32, f32, f32, f32, s32, void *, void *);
void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void mtxCopy(Mtx4, Mtx4);
void scaleMatrix(Mtx4, f32, f32, f32);
void dbMstackPush(Mtx4);
void popMstack(void);
extern s32 gLastHitPacked;
extern Mtx4 *gResourceDataBase;
typedef struct { u8 pad0[6]; u8 unk6; u8 unk7; u8 pad8[0x1C]; } Part;
typedef struct { Part *partTable; u8 partCount; } Lod;
typedef struct { u8 pad0[8]; Lod *lodTable; u8 padC[0x10]; f32 unk1C; f32 unk20; } Uvmd;
typedef struct { u8 pad0[0x1C]; Uvmd **models; } GfxState;
extern GfxState *chanState;
typedef struct { u16 modelId; u16 *unk4; u8 pad8[4]; f32 unkC; s32 unk10; } Rec;

/* Sphere-tests each active part of a model instance against the query sphere, pushing each part's transform onto the matrix stack; returns the number of hits. */ s32 queryModelSphereHits(f32 x, f32 y, f32 z, f32 radius, Rec *inst) {
    s16 partIdx;
    s16 hitCount;
    s32 numParts;
    Lod *lod;
    f32 ratioSq;
    f32 invScale;
    f32 ratio;
    Uvmd *model;
    Part *part;
    s16 popIdx;
    s16 stackDepth;
    s16 dropCount;
    s16 partActive;
    Mtx4 mtx;

    model = chanState->models[inst->modelId];
    lod = model->lodTable;
    numParts = lod->partCount;
    ratio = model->unk1C / inst->unkC;
    ratioSq = ratio * ratio;
    invScale = 1.0f / (model->unk20 * ratioSq);
    hitCount = -1;
    resetMstackDepth();
    stackDepth = 0;
    for (partIdx = 0; partIdx < numParts; partIdx++) {
        part = &lod->partTable[partIdx];
        if ((inst->unk10 & (1 << partIdx)) || (part->unk7 & 1)) {
            partActive = 0;
        } else {
            partActive = 1;
        }
        if (!partActive && (part->unk7 & 2)) {
            continue;
        }
        mtxCopy(mtx, gResourceDataBase[inst->unk4[partIdx]]);
        if (partIdx == 0) {
            ratio = model->unk20 * ratioSq;
            scaleMatrix(mtx, ratio, ratio, ratio);
        } else {
            mtx[3][0] *= invScale;
            mtx[3][1] *= invScale;
            mtx[3][2] *= invScale;
        }
        dbMstackPush(mtx);
        stackDepth++;
        if (partActive) {
            gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (partIdx << 24);
            hitCount += sphereTestPartHits(x, y, z, radius, getCurrentMtxSlot(), &lod->partTable[partIdx], model);
        }
        if (partIdx == numParts - 1) {
            break;
        }
        dropCount = lod->partTable[partIdx].unk6 - lod->partTable[partIdx + 1].unk6;
        for (popIdx = 0; popIdx <= dropCount; popIdx++) { popMstack(); stackDepth--; }
    }
    for (partIdx = 0; partIdx < stackDepth; partIdx++) {
        popMstack();
    }
    return -1;
}
