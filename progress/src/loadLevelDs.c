typedef struct {
    u16 *data;
    u16 count;
} IdxList;

typedef struct {
    s32 *entries;
    s32 count;
} ResPool;

typedef struct {
    IdxList *level;
    ResPool terras;
    ResPool lights;
    ResPool environments;
    ResPool models;
    ResPool contours;
    ResPool textures;
    ResPool sequences;
    ResPool animations;
    ResPool fonts;
    ResPool blits;
} ResPools;

typedef struct {
    u16 pad0;
    u16 blits;
    u16 pad4[3];
    u16 terras;
    u16 lights;
    u16 environments;
    u16 models;
    u16 contours;
    u16 pad14;
    u16 textures;
    u16 pad18[2];
    u16 animations;
} PoolConfig;

typedef struct {
    u16 count;
    u16 *from;
    u16 *to;
} ResRemap;

void flushSubmittedFrame(void);
void sampleClockRecord(s32 id);
void setRspLogEnabled(s32 enabled);
s32 uvLoadResourceByTag(u32 tag, s32 resIndex);
void recordImgMemBlock(s32 start, s32 end);
void addObjPtrsToList(s32 obj);
void debugPrintf(char *fmt, ...);
extern u16 gResLoadScratchBuf[1000];
extern u16 *gResLoadBufCursor;
extern IdxList *gResLoadChunkRecPtr;
extern ResPools D_80280B68;
extern PoolConfig gPoolConfig;
extern ResRemap *gResRemapTable;
extern s32 *gAuxPoolBuf;
extern s32 gHeapCurPtr;
extern s32 gHeapOverflowBytes;
extern char sMemLoadDsLevelMissingMsg[];
extern char sMemLoadDsTooManyLightsMsg[];
extern char sMemLoadDsTooManyEnvironmentsMsg[];
extern char sMemLoadDsTooManyModelsMsg[];
extern char sMemLoadDsTooManyContoursMsg[];
extern char sMemLoadDsTooManyTexturesMsg[];
extern char sMemLoadDsTooManyTerrasMsg[];
extern char sMemLoadDsTooManyAnimationsMsg[];
extern char sMemLoadDsTooManyBlitsMsg[];
extern char sMemLoadDsEnvAlreadyLoadedMsg[];
extern char sMemLoadDsIntoTxtImgDataMsg[];

/* Loads a level's resource lists: warns about pools that are too small, loads the texture images, then each pool's resources not yet loaded, and records the per-pool counts. */
void loadLevelDs(s32 levelId) {
    IdxList *level;
    s32 i;
    s32 j;
    s32 resId;
    s32 heapStart;
    s32 remappedId;
    IdxList chunkLists[10];

    flushSubmittedFrame();
    sampleClockRecord(0x68);
    setRspLogEnabled(0);
    gResLoadBufCursor = gResLoadScratchBuf;
    gResLoadChunkRecPtr = chunkLists;
    level = D_80280B68.level = (IdxList *) uvLoadResourceByTag(0x55564C56, levelId);
    if (level == NULL) {
        debugPrintf(sMemLoadDsLevelMissingMsg, levelId);
        return;
    }
    if (gPoolConfig.lights < level[1].count) {
        debugPrintf(sMemLoadDsTooManyLightsMsg, level[1].count);
    }
    if (gPoolConfig.environments < level[2].count) {
        debugPrintf(sMemLoadDsTooManyEnvironmentsMsg, level[2].count);
    }
    if (gPoolConfig.models < level[3].count) {
        debugPrintf(sMemLoadDsTooManyModelsMsg, level[3].count);
    }
    if (gPoolConfig.contours < level[4].count) {
        debugPrintf(sMemLoadDsTooManyContoursMsg, level[4].count);
    }
    if (gPoolConfig.textures < level[5].count) {
        debugPrintf(sMemLoadDsTooManyTexturesMsg, level[5].count);
    }
    if (gPoolConfig.terras < level[0].count) {
        debugPrintf(sMemLoadDsTooManyTerrasMsg, level[0].count);
    }
    if (gPoolConfig.animations < level[7].count) {
        debugPrintf(sMemLoadDsTooManyAnimationsMsg, level[7].count);
    }
    if (gPoolConfig.blits < level[9].count) {
        debugPrintf(sMemLoadDsTooManyBlitsMsg, level[9].count);
    }
    heapStart = gHeapCurPtr;
    for (i = 0; i < level[5].count; i++) {
        resId = level[5].data[i];
        remappedId = resId;
        if (gResRemapTable != NULL) {
            for (j = 0; j < gResRemapTable->count; j++) {
                if (resId == gResRemapTable->from[j]) {
                    remappedId = gResRemapTable->to[j];
                    break;
                }
            }
        }
        if (gAuxPoolBuf[resId] == 0) {
            if (gAuxPoolBuf[remappedId] != 0) {
                gAuxPoolBuf[resId] = gAuxPoolBuf[remappedId];
            } else {
                gAuxPoolBuf[resId] = uvLoadResourceByTag(0x55565449, remappedId);
            }
        }
    }
    recordImgMemBlock(heapStart, gHeapCurPtr);
    for (i = 0; i < level[1].count; i++) {
        resId = level[1].data[i];
        if (D_80280B68.lights.entries[resId] == 0) {
            D_80280B68.lights.entries[resId] = uvLoadResourceByTag(0x55564C54, resId);
        }
    }
    D_80280B68.lights.count = level[1].count;
    for (i = 0; i < level[2].count; i++) {
        resId = level[2].data[i];
        if (D_80280B68.environments.entries[resId] == 0) {
            D_80280B68.environments.entries[resId] = uvLoadResourceByTag(0x5556454E, resId);
        } else {
            debugPrintf(sMemLoadDsEnvAlreadyLoadedMsg, resId, D_80280B68.environments.entries[resId]);
        }
    }
    D_80280B68.environments.count = level[2].count;
    for (i = 0; i < level[3].count; i++) {
        resId = level[3].data[i];
        if (D_80280B68.models.entries[resId] == 0) {
            D_80280B68.models.entries[resId] = uvLoadResourceByTag(0x55564D44, resId);
        }
    }
    D_80280B68.models.count = level[3].count;
    for (i = 0; i < level[4].count; i++) {
        resId = level[4].data[i];
        if (D_80280B68.contours.entries[resId] == 0) {
            D_80280B68.contours.entries[resId] = uvLoadResourceByTag(0x55564354, resId);
        }
    }
    D_80280B68.contours.count = level[4].count;
    for (i = 0; i < level[5].count; i++) {
        resId = level[5].data[i];
        remappedId = resId;
        if (gResRemapTable != NULL) {
            for (j = 0; j < gResRemapTable->count; j++) {
                if (resId == gResRemapTable->from[j]) {
                    remappedId = gResRemapTable->to[j];
                    break;
                }
            }
        }
        if (D_80280B68.textures.entries[resId] == 0) {
            D_80280B68.textures.entries[resId] = uvLoadResourceByTag(0x55565458, remappedId);
            addObjPtrsToList(D_80280B68.textures.entries[resId]);
        }
    }
    D_80280B68.textures.count = level[5].count;
    for (i = 0; i < level[0].count; i++) {
        resId = level[0].data[i];
        if (D_80280B68.terras.entries[resId] == 0) {
            D_80280B68.terras.entries[resId] = uvLoadResourceByTag(0x55565452, resId);
        }
    }
    D_80280B68.terras.count = level[0].count;
    for (i = 0; i < level[6].count; i++) {
        resId = level[6].data[i];
        if (D_80280B68.sequences.entries[resId] == 0) {
            D_80280B68.sequences.entries[resId] = uvLoadResourceByTag(0x55565351, resId);
        }
    }
    D_80280B68.sequences.count = level[6].count;
    for (i = 0; i < level[7].count; i++) {
        resId = level[7].data[i];
        if (D_80280B68.animations.entries[resId] == 0) {
            D_80280B68.animations.entries[resId] = uvLoadResourceByTag(0x5556414E, resId);
        }
    }
    for (i = 0; i < level[8].count; i++) {
        resId = level[8].data[i];
        if (D_80280B68.fonts.entries[resId] == 0) {
            D_80280B68.fonts.entries[resId] = uvLoadResourceByTag(0x55564654, resId);
        }
    }
    for (i = 0; i < level[9].count; i++) {
        resId = level[9].data[i];
        if (D_80280B68.blits.entries[resId] == 0) {
            D_80280B68.blits.entries[resId] = uvLoadResourceByTag(0x55564254, resId);
        }
    }
    if (gHeapOverflowBytes != 0) {
        debugPrintf(sMemLoadDsIntoTxtImgDataMsg, gHeapOverflowBytes);
    }
    setRspLogEnabled(1);
}
