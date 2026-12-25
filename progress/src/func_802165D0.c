typedef f32 Mtx4[4][4];
s32 func_80217940(f32, f32, f32, f32, s32, void *, void *);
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

s32 func_802165D0(f32 x, f32 y, f32 z, f32 radius, Rec *inst) {
    s16 i;
    s16 hits;
    s32 count;
    Lod *lod;
    f32 scale;
    f32 inv;
    f32 v;
    Uvmd *uvmd;
    Part *part;
    s16 j;
    s16 pushed;
    s16 n;
    s16 ok;
    Mtx4 mtx;

    uvmd = chanState->models[inst->modelId];
    lod = uvmd->lodTable;
    count = lod->partCount;
    v = uvmd->unk1C / inst->unkC;
    scale = v * v;
    inv = 1.0f / (uvmd->unk20 * scale);
    hits = -1;
    resetMstackDepth();
    pushed = 0;
    for (i = 0; i < count; i++) {
        part = &lod->partTable[i];
        if ((inst->unk10 & (1 << i)) || (part->unk7 & 1)) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (!ok && (part->unk7 & 2)) {
            continue;
        }
        mtxCopy(mtx, gResourceDataBase[inst->unk4[i]]);
        if (i == 0) {
            v = uvmd->unk20 * scale;
            scaleMatrix(mtx, v, v, v);
        } else {
            mtx[3][0] *= inv;
            mtx[3][1] *= inv;
            mtx[3][2] *= inv;
        }
        dbMstackPush(mtx);
        pushed++;
        if (ok) {
            gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (i << 24);
            hits += func_80217940(x, y, z, radius, getCurrentMtxSlot(), &lod->partTable[i], uvmd);
        }
        if (i == count - 1) {
            break;
        }
        n = lod->partTable[i].unk6 - lod->partTable[i + 1].unk6;
        for (j = 0; j <= n; j++) { popMstack(); pushed--; }
    }
    for (i = 0; i < pushed; i++) {
        popMstack();
    }
    return -1;
}
