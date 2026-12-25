typedef struct { u32 w0; u32 w1; } GfxWords;
typedef struct { f32 scaleS; f32 scaleT; f32 speedS; f32 speedT; f32 offsetS; f32 offsetT; u16 unk18; u8 active; u8 pad1B; } UvTxScroll;
typedef struct {
    u32 image; GfxWords *dl; u16 size; u16 unkA; u16 unkC; u8 unkE; u8 unkF; u8 unk10; u16 id; u16 detailId;
    UvTxScroll *scroll0; UvTxScroll *scroll1; u16 unk20; u8 unk22; u8 unk23; u8 unk24; u8 unk25; u8 unk26; u8 unk27; s32 unk28;
} UvTexture;
typedef struct { u16 count; u16 *values; u16 *keys; } ResRemap;

void readStreamBytes(void *, s32 *, u32);
void *uvMemAlloc(s32, s32);
void debugPrintf(char *, ...);
extern char sUvExpandTextureTooBigMsg[];
extern char sUvExpandTextureNotInDatasetMsg[];
extern ResRemap *gResRemapTable;
extern u32 *gAuxPoolBuf;

/* Reads one UV texture record from a stream: optional scroll settings, the display list to patch, and the texture ids, then patches each display-list command with the image address from the aux pool. */ UvTexture *readUvExpandTexture(s32 streamPos) {
    u32 image;
    GfxWords *dl;
    UvTexture *tex;
    s32 i;
    s32 count;
    s32 id;
    u16 raw;
    u16 dlCount;
    u16 size;
    UvTxScroll *scroll0;
    UvTxScroll *scroll1;
    f32 speedS;
    f32 speedT;
    s32 dlBytes;
    u8 cmdByte;

    readStreamBytes(&size, &streamPos, 2);
    if (size > 0x1000) {
        debugPrintf(sUvExpandTextureTooBigMsg, size);
        size = 0x1000;
    }
    readStreamBytes(&dlCount, &streamPos, 2);
    readStreamBytes(&speedS, &streamPos, 4);
    readStreamBytes(&speedT, &streamPos, 4);
    if (speedS != 0.0f || speedT != 0.0f) {
        scroll0 = uvMemAlloc(sizeof(UvTxScroll), 4);
        scroll0->scaleS = 1.0f;
        scroll0->scaleT = 1.0f;
        scroll0->speedS = speedS;
        scroll0->speedT = speedT;
        scroll0->offsetS = 0.0f;
        scroll0->offsetT = 0.0f;
        scroll0->active = 1;
    } else {
        scroll0 = NULL;
    }
    readStreamBytes(&speedS, &streamPos, 4);
    readStreamBytes(&speedT, &streamPos, 4);
    if (speedS != 0.0f || speedT != 0.0f) {
        scroll1 = uvMemAlloc(sizeof(UvTxScroll), 4);
        scroll1->scaleS = 1.0f;
        scroll1->scaleT = 1.0f;
        scroll1->speedS = speedS;
        scroll1->speedT = speedT;
        scroll1->offsetS = 0.0f;
        scroll1->offsetT = 0.0f;
        scroll1->active = 1;
    } else {
        scroll1 = NULL;
    }
    streamPos += size;
    dlBytes = dlCount * sizeof(GfxWords);
    dl = uvMemAlloc(dlBytes, 8);
    readStreamBytes(dl, &streamPos, dlCount * sizeof(GfxWords));
    tex = uvMemAlloc(sizeof(UvTexture), 4);
    readStreamBytes(&tex->unkA, &streamPos, 2);
    readStreamBytes(&tex->unkC, &streamPos, 2);
    readStreamBytes(&tex->unkE, &streamPos, 1);
    readStreamBytes(&tex->unkF, &streamPos, 1);
    readStreamBytes(&tex->unk10, &streamPos, 1);
    readStreamBytes(&tex->id, &streamPos, 2);
    readStreamBytes(&tex->detailId, &streamPos, 2);
    readStreamBytes(&tex->unk20, &streamPos, 2);
    readStreamBytes(&tex->unk22, &streamPos, 1);
    readStreamBytes(&tex->unk23, &streamPos, 1);
    readStreamBytes(&tex->unk24, &streamPos, 1);
    readStreamBytes(&tex->unk25, &streamPos, 1);
    readStreamBytes(&tex->unk26, &streamPos, 1);
    readStreamBytes(&tex->unk28, &streamPos, 4);
    readStreamBytes(&tex->unk27, &streamPos, 1);
    tex->size = size;
    raw = tex->id;
    id = tex->id & 0xFFF;
    if (gResRemapTable != NULL) {
        for (i = 0; i < gResRemapTable->count; i++) {
            if (id == gResRemapTable->keys[i]) {
                id = gResRemapTable->values[i];
                break;
            }
        }
    }
    image = gAuxPoolBuf[id];
    if (image == 0) {
        debugPrintf(sUvExpandTextureNotInDatasetMsg, id, raw);
    }
    tex->dl = dl;
    tex->image = image;
    tex->scroll0 = scroll0;
    tex->scroll1 = scroll1;
    count = 0;
    for (i = 0; i < dlCount; i++) {
        cmdByte = *(u8 *) &dl[i];
        if (cmdByte == 0xFD) {
            if (count == 0) {
                ((u32 *) &dl[i])[1] |= image + 0x80000000;
            } else {
                ((u32 *) &dl[i])[1] |= gAuxPoolBuf[tex->detailId] + 0x80000000;
            }
            count++;
        }
    }
    return tex;
}
