typedef f32 Mtx4[4][4];
typedef union { s32 m[4][4]; s64 align; } FixMtx;
typedef struct { u8 pad0[6]; u8 unk6; u8 unk7; u8 pad8[0x1C]; } Part;
typedef struct { Part *partTable; u8 partCount; } Lod;
typedef struct { u8 pad0[8]; Lod *lodTable; u8 padC[0x10]; f32 unk1C; f32 unk20; } Uvmd;
typedef struct { u8 pad0[0x1C]; Uvmd **models; } GfxState;
typedef struct { u16 modelId; FixMtx *unk4; u8 pad8[0x14]; s32 unk1C; } Inst;
void mtxFixedToFloat(Mtx4, FixMtx);
s32 checkPointInZoneBox(f32, f32, f32, s32, void *);
void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void scaleMatrix(Mtx4, f32, f32, f32);
void dbMstackPush(Mtx4);
void popMstack(void);
extern s32 gLastHitPacked;
extern GfxState *chanState;

s32 terraHitTestSubObjs(f32 x, f32 y, f32 z, Inst *inst, f32 hitScale) {
    s32 count;
    Lod *lod;
    s32 slot;
    f32 inv;
    f32 v;
    Uvmd *uvmd;
    Part *part;
    Mtx4 mtx;
    s16 i;
    s16 j;
    s16 pushed;
    s16 n;
    s16 res;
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
            slot = getCurrentMtxSlot();
            res = checkPointInZoneBox(x, y, z, slot, part);
        } else {
            res = -1;
        }
        if (res >= 0) {
            return res;
        }
        if (i + 1 == count) {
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
