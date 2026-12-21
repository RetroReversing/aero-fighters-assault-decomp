#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    f32 unk00;
    f32 unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
} PoolRecord;

typedef struct {
    u8 pad00[0x16];
    u16 unk16;
    u8 pad18[0x1C];
    u16 unk34;
} PoolConfigLocal;

void *allocPoolBlock(s32);
void memsetBytes(void *, u8, u32);
extern PoolConfigLocal gPoolConfig;
extern PoolRecord *gPoolRecordArray;
extern u16 *gChannelRecordIndexTable;
extern s32 gPtrListCount;
extern void **gPtrListArray;
extern u8 gPoolUpdateEnabled;

/* Boot-time setup of the audio pools: zeroes every pool record, allocates the channel index table and pointer list if missing, and enables pool updates. */
void func_80233224(void) {
    s32 i;
    PoolRecord *rec;
    s32 n;

    gPoolRecordArray = allocPoolBlock(gPoolConfig.unk34 * sizeof(PoolRecord));
    memsetBytes(gPoolRecordArray, 0, gPoolConfig.unk34 * sizeof(PoolRecord));
    for (i = 0; i < gPoolConfig.unk34; i++) {
        rec = &gPoolRecordArray[i];
        rec->unk1A = 0;
        rec->unk1B = 0;
        rec->unk14 = 0.0f;
        rec->unk10 = 0.0f;
        rec->unk0C = 0.0f;
        rec->unk08 = 0.0f;
        rec->unk04 = 0.0f;
        rec->unk00 = 0.0f;
        rec->unk18 = 0;
        rec->unk19 = 0;
    }
    if (gChannelRecordIndexTable == NULL) {
        gChannelRecordIndexTable = allocPoolBlock(gPoolConfig.unk16 * sizeof(u16));
    }
    if (gPtrListArray == NULL) {
        n = gPoolConfig.unk16 * 2;
        n *= 4;
        gPtrListArray = allocPoolBlock(n);
    }
    for (i = 0; i < gPoolConfig.unk16; i++) {
        gChannelRecordIndexTable[i] = 0xFF;
    }
    gPtrListCount = 0;
    gPoolUpdateEnabled = 1;
}
