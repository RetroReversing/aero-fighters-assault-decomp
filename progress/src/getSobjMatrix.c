typedef struct { s32 w[16]; } Mtx64;
typedef struct { u16 chan; u16 pad; Mtx64 *mtx; } SObj;
typedef struct { f32 pad[8]; f32 scale; } ChanRec;
typedef struct { char pad[0x1C]; ChanRec **recs; char pad2[4]; f32 **scales; } Chan;

void scaleMatrix(void *, f32, f32, f32);
void mtxFixedToFloat(f32 *, s32, Mtx64);
SObj *sobjFromId(u32);
extern Chan *chanState;

/* Fetches the matrix mtxIdx of sub-object sobjId into outMtx, then rescales its translation by the channel's scale so it matches the spawned object's size. */ void getSobjMatrix(u32 sobjId, s32 mtxIdx, f32 *outMtx) {
    SObj *sobj;
    s32 mtxOff;
    f32 invScale;
    f32 ratio;
    f32 scale;

    sobj = sobjFromId(sobjId);
    if (sobj != 0) {
        mtxOff = mtxIdx << 6;
        scale = *(f32 *)((s8 *)chanState->scales[(sobjId & 0xFFF000) >> 12] + 0x2C);
        mtxFixedToFloat(outMtx, mtxOff, *(Mtx64 *)((s8 *)sobj->mtx + mtxOff));
        if (chanState->recs[sobj->chan] != 0) {
            if (mtxOff == 0) {
                ratio = chanState->recs[sobj->chan]->scale / scale;
                invScale = 1.0f / scale;
                if (ratio != 1.0f) {
                    scaleMatrix(outMtx, ratio, ratio, ratio);
                }
            } else {
                invScale = 1.0f / chanState->recs[sobj->chan]->scale;
            }
            outMtx[12] = outMtx[12] * invScale;
            outMtx[13] = outMtx[13] * invScale;
            outMtx[14] = outMtx[14] * invScale;
        }
    }
}
