typedef f32 Mtx4[4][4];
typedef union { s32 m[4][4]; long long int force_structure_alignment; } FixedMtx;
void sphereTestPartHits(f32, f32, f32, f32, s32, void *, void *);
void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void mtxFixedToFloat(Mtx4, FixedMtx);
void scaleMatrix(Mtx4, f32, f32, f32);
void dbMstackPush(Mtx4);
void popMstack(void);
extern s32 gLastHitPacked;
typedef struct { u8 pad0[6]; u8 unk6; u8 unk7; u8 pad8[0x1C]; } Part;
typedef struct { Part *partTable; u8 partCount; } Lod;
typedef struct { u8 pad0[8]; Lod *lodTable; u8 padC[0x10]; f32 unk1C; f32 unk20; } Uvmd;
typedef struct { u8 pad0[0x1C]; Uvmd **models; } GfxState;
extern GfxState *chanState;
typedef struct { u16 modelId; FixedMtx *unk4; u8 pad8[0x14]; s32 unk1C; } Rec;

/* Walks the LOD parts of a model instance, pushing each part's matrix and hit-testing the active parts. */
void hitTestModelParts(f32 x, f32 y, f32 z, f32 radius, Rec *inst, f32 scale) {
    s16 numParts;
    Lod *lod;
    f32 invScale;
    f32 v;
    Uvmd *model;
    Part *part;
    s32 active;
    s16 partIdx;
    s16 k;
    Mtx4 mtx;
    s16 depth;
    s16 popCount;

    model = chanState->models[inst->modelId];
    lod = model->lodTable;
    numParts = lod->partCount;
    invScale = 1.0f / model->unk20;
    resetMstackDepth();
    depth = 0;
    for (partIdx = 0; partIdx < numParts; partIdx++) {
        part = &lod->partTable[partIdx];
        if ((inst->unk1C & (1 << partIdx)) || (part->unk7 & 1)) {
            active = 0;
        } else {
            active = 1;
        }
        if (!active && (part->unk7 & 2)) {
            continue;
        }
        mtxFixedToFloat(mtx, inst->unk4[partIdx]);
        if (partIdx == 0) {
            v = model->unk20 / scale;
            scaleMatrix(mtx, v, v, v);
            mtx[3][0] /= scale;
            mtx[3][1] /= scale;
            mtx[3][2] /= scale;
        } else {
            mtx[3][0] *= invScale;
            mtx[3][1] *= invScale;
            mtx[3][2] *= invScale;
        }
        dbMstackPush(mtx);
        depth++;
        if (active) {
            gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (partIdx << 24);
            sphereTestPartHits(x, y, z, radius, getCurrentMtxSlot(), part, model);
        }
        if (partIdx == numParts - 1) {
            break;
        }
        popCount = lod->partTable[partIdx].unk6 - lod->partTable[partIdx + 1].unk6;
        for (k = 0; k <= popCount; k++) { popMstack(); depth--; }
    }
    for (partIdx = 0; partIdx < depth; partIdx++) {
        popMstack();
    }
}
