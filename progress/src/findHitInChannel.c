typedef f32 Mtx4[4][4];
s32 checkPointInZoneBox(f32, f32, f32, s32, void *);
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

/* Walks the model's parts from root to leaf, pushing each part's matrix, and returns the first part whose zone box contains the point (x, y, z); returns -1 if none does. */ s32 findHitInChannel(f32 arg0, f32 arg1, f32 arg2, Rec *arg3) {
    s32 count;
    Lod *lod;
    f32 scale;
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

    uvmd = chanState->models[arg3->modelId];
    lod = uvmd->lodTable;
    count = lod->partCount;
    v = uvmd->unk1C / arg3->unkC;
    scale = v * v;
    inv = 1.0f / (uvmd->unk20 * scale);
    resetMstackDepth();
    pushed = 0;
    for (i = 0; i < count; i++) {
        part = &lod->partTable[i];
        if (((arg3->unk10 & (1 << i)) && (i < 0x20)) || (part->unk7 & 1)) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (!ok && (part->unk7 & 2)) {
            continue;
        }
        {
            mtxCopy(mtx, gResourceDataBase[arg3->unk4[i]]);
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
                res = checkPointInZoneBox(arg0, arg1, arg2, getCurrentMtxSlot(), &lod->partTable[i]);
            } else {
                res = -1;
            }
            if (res >= 0) {
                return res;
            }
            if (i + 1 == count) {
                break;
            }
            n = lod->partTable[i].unk6 - lod->partTable[i + 1].unk6;
            for (j = 0; j <= n; j++) { popMstack(); pushed--; }
        }
    }
    for (i = 0; i < pushed; i++) {
        popMstack();
    }
    return -1;
}
