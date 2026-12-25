typedef f32 Mtx4[4][4];
typedef union { s32 m[4][4]; s64 align; } FixMtx;
void mtxFixedToFloat(Mtx4, FixMtx);
void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void scaleMatrix(Mtx4, f32, f32, f32);
void dbMstackPush(Mtx4);
void popMstack(void);
typedef struct { u8 pad0[6]; u8 unk6; u8 unk7; u8 pad8[0x1C]; } Part;
typedef struct { Part *partTable; u8 partCount; } Lod;
typedef struct { u8 pad0[8]; Lod *lodTable; u8 padC[0x10]; f32 unk1C; f32 unk20; } Uvmd;
typedef struct { u8 pad0[0x1C]; Uvmd **models; } GfxState;
typedef struct { u16 modelId; FixMtx *unk4; u8 pad8[0x14]; s32 unk1C; } Inst;
s32 raycastPartHits(f32, f32, f32, f32, f32, f32, s32, Part *, Uvmd *);
extern s32 gLastHitPacked;
extern GfxState *chanState;

/* Walks a sobj instance's model parts from root to leaf, pushing each part's matrix, and calls the hit handler raycastPartHits for each visible part; always returns -1. */ s32 sobjHitModelParts(f32 segX0, f32 segY0, f32 segZ0, f32 segX1, f32 segY1, f32 segZ1, Inst *inst, f32 hitScale) {
    s16 count;
    Uvmd *uvmd;
    Part *part;
    Lod *lod;
    f32 v;
    f32 inv;
    Mtx4 mtx;
    s16 i;
    s16 j;
    s16 pushed;
    s16 n;
    s16 ok;

    uvmd = chanState->models[inst->modelId];
    lod = uvmd->lodTable;
    count = lod->partCount;
    inv = 1.0f / uvmd->unk20;
    resetMstackDepth();
    pushed = 0;
    for (i = 0; i < count; i++) {
        part = &lod->partTable[i];
        if (((inst->unk1C & (1 << i)) && (i < 0x20)) || (part->unk7 & 1)) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (!ok && (part->unk7 & 2)) {
            continue;
        }
        mtxFixedToFloat(mtx, inst->unk4[i]);
        if (i == 0) {
            v = uvmd->unk20 / hitScale;
            scaleMatrix(mtx, v, v, v);
            mtx[3][0] /= hitScale;
            mtx[3][1] /= hitScale;
            mtx[3][2] /= hitScale;
        } else {
            mtx[3][0] *= inv;
            mtx[3][1] *= inv;
            mtx[3][2] *= inv;
        }
        dbMstackPush(mtx);
        pushed++;
        if (ok) {
            gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (i << 24);
            raycastPartHits(segX0, segY0, segZ0, segX1, segY1, segZ1, getCurrentMtxSlot(), part, uvmd);
        }
        if (i == count - 1) {
            break;
        }
        n = part->unk6 - lod->partTable[i + 1].unk6;
        for (j = 0; j <= n; j++) { popMstack(); pushed--; }
    }
    for (i = 0; i < pushed; i++) {
        popMstack();
    }
    return -1;
}
