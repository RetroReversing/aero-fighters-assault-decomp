typedef struct {
    u8 *sy;
    u8 **md;
    u8 **ct;
    u8 **tx;
    u8 **en;
    u8 **lt;
    u8 **tr;
    u8 **sq;
    u8 **lv;
    u8 **an;
    u8 **ft;
    u8 **bt;
    u8 **other;
    u8 **sx;
    u8 **mb;
    u8 *ms;
    u8 **tp;
} SysResource;

s32 allocIffFileSlot(s32);
void freeStreamCursor(s32);
u32 readStreamChunk(s32, u32 *, s32 *, s32);
void loadPoolConfig(void);
void initResourcePools(void);
void memsetBytes(u8 *, u8, u32);
s32 debugPrintf();
s32 allocPoolBlock(s32);
extern u8 D_118690[];
extern u8 D_119530[];
extern u8 sRomMapSysStructErrorMsg[];
extern SysResource gSysResource;
extern u16 gPoolConfigBuffer[16];
extern u16 gMaterialTotalCount;
extern s32 gMaterialTable;
extern s32 gResRemapTable;
extern s32 gMaterialCount;

/* Walks the sys-resource chunk of the boot IFF file, records the address of each resource type in gSysResource, and then sets up the material table. */ void loadSysResourceTable(void) {
    s32 streamHandle;
    u32 chunkTag;
    u32 chunkSize;
    s32 chunkData;
    s32 *entry;
    u8 *resAddr;
    s32 nBackdrops = 0;
    s32 nMeshBlocks = 0;
    s32 nSpriteBlocks = 0;
    s32 nLightTables = 0;
    u32 off;

    streamHandle = allocIffFileSlot((s32) D_118690);
    resAddr = D_119530;
    while ((chunkTag = readStreamChunk(streamHandle, &chunkSize, &chunkData, 1)) != 0) {
        if (chunkTag == 0x5441424C) {
            for (off = 0, entry = (s32 *) chunkData; off < chunkSize; off += 8) {
                if (entry[0] == 0x55565359) {
                    gSysResource.sy = resAddr;
                }
                if (entry[0] == 0x55564254) {
                    nBackdrops++;
                } else if (entry[0] == 0x55565358) {
                    nSpriteBlocks++;
                } else if (entry[0] == 0x55564D42) {
                    nMeshBlocks++;
                } else if (entry[0] == 0x55564C54) {
                    nLightTables++;
                }
                resAddr += entry[1];
                entry += 2;
            }
            resAddr = D_119530;
            if (gSysResource.sy == NULL) {
                debugPrintf(sRomMapSysStructErrorMsg);
                return;
            }
            loadPoolConfig();
            gPoolConfigBuffer[11] = nBackdrops;
            gPoolConfigBuffer[14] = nMeshBlocks;
            gPoolConfigBuffer[13] = nSpriteBlocks;
            gPoolConfigBuffer[5] = nLightTables;
            initResourcePools();
            memsetBytes((u8 *) gPoolConfigBuffer, 0, 0x20);
            for (off = 0, entry = (s32 *) chunkData; off < chunkSize; off += 8) {
                switch (entry[0]) {
                case 0:
                    break;
                case 0x55565359:
                    gSysResource.sy = resAddr;
                    break;
                case 0x5556414E:
                    gSysResource.an[gPoolConfigBuffer[9]] = resAddr;
                    gPoolConfigBuffer[9]++;
                    break;
                case 0x55564654:
                    gSysResource.ft[gPoolConfigBuffer[10]] = resAddr;
                    gPoolConfigBuffer[10]++;
                    break;
                case 0x55564254:
                    gSysResource.bt[gPoolConfigBuffer[11]] = resAddr;
                    gPoolConfigBuffer[11]++;
                    break;
                case 0x55564D44:
                    gSysResource.md[gPoolConfigBuffer[1]] = resAddr;
                    gPoolConfigBuffer[1]++;
                    break;
                case 0x55564354:
                    gSysResource.ct[gPoolConfigBuffer[2]] = resAddr;
                    gPoolConfigBuffer[2]++;
                    break;
                case 0x55565458:
                    gSysResource.tx[gPoolConfigBuffer[3]] = resAddr;
                    gPoolConfigBuffer[3]++;
                    break;
                case 0x5556454E:
                    gSysResource.en[gPoolConfigBuffer[4]] = resAddr;
                    gPoolConfigBuffer[4]++;
                    break;
                case 0x55564C54:
                    gSysResource.lt[gPoolConfigBuffer[5]] = resAddr;
                    gPoolConfigBuffer[5]++;
                    break;
                case 0x55564C56:
                    gSysResource.lv[gPoolConfigBuffer[8]] = resAddr;
                    gPoolConfigBuffer[8]++;
                    break;
                case 0x55565351:
                    gSysResource.sq[gPoolConfigBuffer[7]] = resAddr;
                    gPoolConfigBuffer[7]++;
                    break;
                case 0x55565452:
                    gSysResource.tr[gPoolConfigBuffer[6]] = resAddr;
                    gPoolConfigBuffer[6]++;
                    break;
                case 0x55565450:
                    gSysResource.tp[gPoolConfigBuffer[15]] = resAddr;
                    gPoolConfigBuffer[15]++;
                    break;
                case 0x55565358:
                    gSysResource.sx[gPoolConfigBuffer[13]] = resAddr;
                    gPoolConfigBuffer[13]++;
                    break;
                case 0x55564D42:
                    gSysResource.mb[gPoolConfigBuffer[14]] = resAddr;
                    gPoolConfigBuffer[14]++;
                    break;
                case 0x55564D53:
                    gSysResource.ms = resAddr;
                    break;
                default:
                    gSysResource.other[gPoolConfigBuffer[12]] = resAddr;
                    gPoolConfigBuffer[12]++;
                    break;
                }
                resAddr += entry[1];
                entry += 2;
            }
        }
    }
    freeStreamCursor(streamHandle);
    gMaterialTable = allocPoolBlock(gMaterialTotalCount * 0x30);
    gResRemapTable = 0;
    gMaterialCount = 0;
}
