typedef struct { f32 c0[3]; f32 cC[3]; f32 c18[3]; s32 w24; s32 w28; s32 w2C; } UvMaterial;
typedef struct { u32 w0; u32 w1; } GfxWords;
typedef struct { s32 state; u16 unk4; u16 unk6; u16 material; u16 padA; u32 dl; } UvModelState;
typedef struct { UvModelState *states; u8 count; u8 unk5; u8 unk6; u8 unk7; f32 unk8[6]; u8 flag; } UvModelPart;
typedef struct { UvModelPart *parts; u8 count; u8 unk5; } UvModelLod;
typedef struct { u8 raw[16]; } UvVtx;
typedef struct { f32 m[4][4]; } UvMtx;
typedef struct {
    UvVtx *vtx; u16 vtxCount; UvModelLod *lods; f32 *lodDist; u8 lodCount; u8 unk11;
    UvMtx *mtx; u8 mtxCount; f32 unk1C; f32 unk20; f32 unk24;
} UvModel;

void readStreamBytes(void *, s32 *, u32);
void copyStreamData(void *, s32, u32);
void *uvMemAlloc(s32, s32);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern UvMaterial *gMaterialTable;
extern s32 gMaterialCount;
extern u16 gObjNdPartsLimit;
extern u16 gMaterialTotalCount;

/* Reads a model's communication chunk from the stream: vertices, LOD and part tables, display-list states (registering new materials as needed), and the matrix table. Returns the new model. */ UvModel *parseModelCommChunk(s32 streamPos) {
    UvVtx *vtx;
    s32 l;
    UvModelLod *lods;
    UvModelPart *parts;
    f32 *lodDist;
    UvMtx *mtx;
    UvModel *model;
    UvModelState *states;
    GfxWords *dl;
    s32 color0;
    s32 color1;
    s32 color2;
    UvVtx *v;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 num;
    s32 first;
    s32 partsSize;
    s32 statesSize;
    s32 dlSize;
    s32 i;
    s32 j;
    s32 k;
    s32 mtxSize;
    u8 mtxCount;
    u8 lodCount;
    u8 vtxLoad;
    u8 unk11;
    u8 flag;
    u16 vtxCount;
    u16 dlCount;
    u16 cmd;

    readStreamBytes(&vtxCount, &streamPos, 2);
    readStreamBytes(&lodCount, &streamPos, 1);
    readStreamBytes(&mtxCount, &streamPos, 1);
    readStreamBytes(&unk11, &streamPos, 1);
    vtx = uvMemAlloc(vtxCount * sizeof(UvVtx), 8);
    copyStreamData(vtx, streamPos, vtxCount * sizeof(UvVtx));
    streamPos += vtxCount * sizeof(UvVtx);
    lodDist = uvMemAlloc(lodCount * sizeof(f32), 4);
    lods = uvMemAlloc(lodCount * sizeof(UvModelLod), 4);
    for (i = 0; i < lodCount; i++) {
        readStreamBytes(&lods[i].count, &streamPos, 1);
        readStreamBytes(&lods[i].unk5, &streamPos, 1);
        uvSysPropsCheckCapacity(lods[i].count, "OBJ_NDPARTS", &gObjNdPartsLimit);
        partsSize = lods[i].count * sizeof(UvModelPart);
        parts = uvMemAlloc(partsSize, 4);
        for (j = 0; j < lods[i].count; j++) {
            flag = 0;
            readStreamBytes(&parts[j].count, &streamPos, 1);
            readStreamBytes(&parts[j].unk5, &streamPos, 1);
            readStreamBytes(&parts[j].unk6, &streamPos, 1);
            readStreamBytes(&parts[j].unk7, &streamPos, 1);
            readStreamBytes(&parts[j].unk8, &streamPos, sizeof(parts[j].unk8));
            statesSize = parts[j].count * sizeof(UvModelState);
            states = uvMemAlloc(statesSize, 8);
            parts[j].states = states;
            for (k = 0; k < parts[j].count; k++) {
                readStreamBytes(&states[k].state, &streamPos, 4);
                l = 0;
                readStreamBytes(&states[k].unk4, &streamPos, 2);
                readStreamBytes(&states[k].unk6, &streamPos, 2);
                readStreamBytes(&color0, &streamPos, 4);
                readStreamBytes(&color1, &streamPos, 4);
                readStreamBytes(&color2, &streamPos, 4);
                if (states[k].state & 0x40000) {
                    for (l = 0; l < gMaterialCount; l++) {
                        if (color0 == gMaterialTable[l].w2C && color1 == gMaterialTable[l].w28 && color2 == gMaterialTable[l].w24) {
                            break;
                        }
                    }
                    if (l == gMaterialCount) {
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
                    states[k].material = l;
                    l = 0;
                } else {
                    states[k].material = 0xFFFF;
                }
                readStreamBytes(&dlCount, &streamPos, 2);
                if (states[k].state & 0x8000000) {
                    flag = 1;
                }
                dlSize = (dlCount + 1) * sizeof(GfxWords);
                dl = uvMemAlloc(dlSize, 8);
                states[k].dl = (u32) dl + 0x80000000;
                for (; l < dlCount; l++) {
                    readStreamBytes(&cmd, &streamPos, 2);
                    if (cmd & 0x4000) {
                        GfxWords *g = &dl[l];
                        g->w0 = 0xBF000000;
                        v0 = (cmd & 0xF00) >> 8;
                        v1 = (cmd & 0xF0) >> 4;
                        v2 = (cmd & 0xF);
                        g->w1 = ((v0 * 10 & 0xFF) << 16) | ((v1 * 10 & 0xFF) << 8) | (v2 * 10 & 0xFF);
                    } else {
                        readStreamBytes(&vtxLoad, &streamPos, 1);
                        v = &vtx[cmd & 0x3FFF];
                        num = ((vtxLoad & 0xF0) >> 4) + 1;
                        first = vtxLoad & 0xF;
                        {
                            GfxWords *g = &dl[l]; g->w0 = 0x04000000 | ((((num - 1) << 4 | first) & 0xFF) << 16) | (num * 16 & 0xFFFF); g->w1 = (u32) v + 0x80000000;
                        }
                    }
                }
                {
                    GfxWords *g = &dl[l];
                    g->w0 = 0xB8000000;
                    g->w1 = 0;
                }
            }
            parts[j].flag = flag;
        }
        lods[i].parts = parts;
        readStreamBytes(&lodDist[i], &streamPos, 4);
    }
    mtxSize = mtxCount * sizeof(UvMtx);
    mtx = uvMemAlloc(mtxSize, 4);
    readStreamBytes(mtx, &streamPos, mtxCount * sizeof(UvMtx));
    model = uvMemAlloc(sizeof(UvModel), 4);
    readStreamBytes(&model->unk1C, &streamPos, 4);
    readStreamBytes(&model->unk20, &streamPos, 4);
    readStreamBytes(&model->unk24, &streamPos, 4);
    model->vtx = vtx;
    model->vtxCount = vtxCount;
    model->lods = lods;
    model->lodDist = lodDist;
    model->lodCount = lodCount;
    model->mtx = mtx;
    model->mtxCount = mtxCount;
    model->unk11 = unk11;
    return model;
}
