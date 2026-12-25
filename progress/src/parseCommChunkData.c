typedef struct { f32 c0[3]; f32 cC[3]; f32 c18[3]; s32 w24; s32 w28; s32 w2C; } UvMaterial;
typedef struct { u32 w0; u32 w1; } GfxWords;
typedef struct { u8 raw[16]; } UvVtx;
typedef struct { f32 m[4][4]; } UvMtx;
typedef struct { u8 raw[8]; } UvCommEntry;
typedef struct {
    u16 modelId; UvMtx *mtx; s32 *unk8; f32 unkC; f32 unk10; f32 unk14; u16 unk18; u16 unk1A; s32 unk1C;
} UvCommObject;
typedef struct {
    s32 state; u16 unk4; u16 unk6; u16 material; GfxWords *dl; UvCommEntry *entries; u16 entryCount;
    u16 unk16; u16 unk18; f32 unk1C; f32 unk20; f32 unk24; f32 unk28;
} UvCommState;
typedef struct {
    UvVtx *vtx; u16 vtxCount; UvCommState *states; u16 stateCount; UvCommObject *objects; u16 objectCount;
    f32 unk18; f32 unk1C; f32 unk20; f32 unk24; f32 unk28; f32 unk2C;
} UvComm;
typedef struct { u8 pad0[0x11]; u8 flags; } UvCommModel;
typedef struct { u8 pad0[0x1C]; UvCommModel **models; } UvChanState;

void readStreamBytes(void *, s32 *, u32);
void copyStreamData(void *, s32, u32);
void *uvMemAlloc(s32, s32);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern UvMaterial *gMaterialTable;
extern s32 gMaterialCount;
extern u16 gMaterialTotalCount;
extern UvChanState *chanState;

/* Reads a resource's COMM chunk from the stream: vertices, display-list entries, objects with their matrices, and display-list states (registering new materials as needed). Returns the new record. */
UvComm *parseCommChunkData(s32 streamPos) {
    UvVtx *vtx;
    s32 idx;
    UvCommEntry *entries;
    UvCommState *states;
    UvComm *comm;
    UvCommObject *objects;
    UvCommObject *obj;
    UvCommState *curState;
    UvMtx *mtx;
    GfxWords *dl;
    u16 entryCount;
    u16 stateCount;
    u16 objectCount;
    s32 i;
    s32 dlSize;
    u8 mtxCount;
    u8 vtxLoad;
    u16 vtxCount;
    u16 dlCount;
    u16 cmd;
    s32 color0;
    s32 color1;
    s32 color2;
    UvCommModel *model;
    UvVtx *v;
    s32 vtxNum;
    s32 vtxFirst;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 objectsSize;
    s32 statesSize;

    readStreamBytes(&vtxCount, &streamPos, 2);
    readStreamBytes(&entryCount, &streamPos, 2);
    readStreamBytes(&objectCount, &streamPos, 2);
    readStreamBytes(&stateCount, &streamPos, 2);
    vtx = uvMemAlloc(vtxCount * sizeof(UvVtx), 8);
    copyStreamData(vtx, streamPos, vtxCount * sizeof(UvVtx));
    streamPos += vtxCount * sizeof(UvVtx);
    entries = uvMemAlloc(entryCount * sizeof(UvCommEntry), 4);
    copyStreamData(entries, streamPos, entryCount * sizeof(UvCommEntry));
    streamPos += entryCount * sizeof(UvCommEntry);
    objectsSize = objectCount * sizeof(UvCommObject);
    objects = uvMemAlloc(objectsSize, 4);
    for (i = 0; i < objectCount; i++) {
        readStreamBytes(&mtxCount, &streamPos, 1);
        idx = 0;
        mtx = uvMemAlloc(mtxCount * sizeof(UvMtx), 4);
        obj = &objects[i];
        obj->mtx = mtx;
        readStreamBytes(obj->mtx, &streamPos, mtxCount * sizeof(UvMtx));
        obj->unk8 = uvMemAlloc(mtxCount * sizeof(s32), 4);
        for (idx = 0; idx < mtxCount; idx++) {
            obj->unk8[idx] = 0;
        }
        readStreamBytes(&obj->modelId, &streamPos, 2);
        readStreamBytes(&obj->unkC, &streamPos, 4);
        readStreamBytes(&obj->unk10, &streamPos, 4);
        readStreamBytes(&obj->unk14, &streamPos, 4);
        readStreamBytes(&obj->unk18, &streamPos, 2);
        readStreamBytes(&obj->unk1A, &streamPos, 2);
        obj->unk1C = 0;
        model = chanState->models[obj->modelId];
        if (model != NULL && (model->flags & 8)) {
            obj->unk1C = -2;
        }
    }
    statesSize = stateCount * sizeof(UvCommState);
    states = uvMemAlloc(statesSize, 4);
    for (i = 0; i < stateCount; i++) {
        curState = &states[i];
        readStreamBytes(&curState->state, &streamPos, 4);
        idx = 0;
        readStreamBytes(&curState->unk4, &streamPos, 2);
        readStreamBytes(&curState->unk6, &streamPos, 2);
        readStreamBytes(&color0, &streamPos, 4);
        readStreamBytes(&color1, &streamPos, 4);
        readStreamBytes(&color2, &streamPos, 4);
        if (curState->state & 0x40000) {
            for (idx = 0; idx < gMaterialCount; idx++) {
                if (color0 == gMaterialTable[idx].w2C && color1 == gMaterialTable[idx].w28 && color2 == gMaterialTable[idx].w2C) {
                    break;
                }
            }
            if (idx == gMaterialCount) {
                UvMaterial *mtl = &gMaterialTable[gMaterialCount];
                mtl->w2C = color0;
                mtl->w28 = color1;
                mtl->w24 = color2;
                mtl->c18[0] = ((mtl->w2C >> 24) & 0xFF) * 0.0039215f;
                mtl->c18[1] = ((mtl->w2C >> 16) & 0xFF) * 0.0039215f;
                mtl->c18[2] = ((mtl->w2C >> 8) & 0xFF) * 0.0039215f;
                mtl->cC[0] = ((mtl->w28 >> 24) & 0xFF) * 0.0039215f;
                mtl->cC[1] = ((mtl->w28 >> 16) & 0xFF) * 0.0039215f;
                mtl->cC[2] = ((mtl->w28 >> 8) & 0xFF) * 0.0039215f;
                mtl->c0[0] = ((mtl->w24 >> 24) & 0xFF) * 0.0039215f;
                mtl->c0[1] = ((mtl->w24 >> 16) & 0xFF) * 0.0039215f;
                mtl->c0[2] = ((mtl->w24 >> 8) & 0xFF) * 0.0039215f;
                gMaterialCount++;
                if (uvSysPropsCheckCapacity(gMaterialCount, "MTRL_NMTRLS", &gMaterialTotalCount)) {
                    gMaterialCount--;
                }
            }
            curState->material = idx;
            idx = 0;
        } else {
            curState->material = 0xFFFF;
        }
        readStreamBytes(&dlCount, &streamPos, 2);
        dlSize = (dlCount + 1) * sizeof(GfxWords);
        dl = uvMemAlloc(dlSize, 8);
        for (; idx < dlCount; idx++) {
            readStreamBytes(&cmd, &streamPos, 2);
            if (cmd & 0x4000) {
                GfxWords *g = &dl[idx];
                g->w0 = 0xBF000000;
                v0 = (cmd & 0xF00) >> 8;
                v1 = (cmd & 0xF0) >> 4;
                v2 = (cmd & 0xF);
                g->w1 = ((v0 * 10 & 0xFF) << 16) | ((v1 * 10 & 0xFF) << 8) | (v2 * 10 & 0xFF);
            } else {
                readStreamBytes(&vtxLoad, &streamPos, 1);
                v = &vtx[cmd & 0x3FFF];
                vtxNum = ((vtxLoad & 0xF0) >> 4) + 1;
                vtxFirst = vtxLoad & 0xF;
                {
                    GfxWords *g = &dl[idx]; g->w0 = 0x04000000 | ((((vtxNum - 1) << 4 | vtxFirst) & 0xFF) << 16) | (vtxNum * 16 & 0xFFFF); g->w1 = (u32) v + 0x80000000;
                }
            }
        }
        {
            GfxWords *g = &dl[idx];
            g->w0 = 0xB8000000;
            g->w1 = 0;
        }
        curState->dl = dl;
        readStreamBytes(&cmd, &streamPos, 2);
        curState->entries = &entries[cmd];
        readStreamBytes(&cmd, &streamPos, 2);
        curState->entryCount = cmd;
        readStreamBytes(&curState->unk16, &streamPos, 2);
        readStreamBytes(&curState->unk18, &streamPos, 2);
        readStreamBytes(&curState->unk1C, &streamPos, 4);
        readStreamBytes(&curState->unk20, &streamPos, 4);
        readStreamBytes(&curState->unk24, &streamPos, 4);
        readStreamBytes(&curState->unk28, &streamPos, 4);
    }
    comm = uvMemAlloc(sizeof(UvComm), 4);
    comm->vtx = vtx;
    comm->vtxCount = vtxCount;
    comm->states = states;
    comm->stateCount = stateCount;
    comm->objects = objects;
    comm->objectCount = objectCount;
    readStreamBytes(&comm->unk18, &streamPos, 4);
    readStreamBytes(&comm->unk1C, &streamPos, 4);
    readStreamBytes(&comm->unk20, &streamPos, 4);
    readStreamBytes(&comm->unk24, &streamPos, 4);
    readStreamBytes(&comm->unk28, &streamPos, 4);
    readStreamBytes(&comm->unk2C, &streamPos, 4);
    return comm;
}
