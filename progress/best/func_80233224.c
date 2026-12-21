s32 allocPoolBlock(s32);
void func_8022B780(s32, s32, s32, s32 *);
extern s8 gPoolConfig;
extern s32 gPoolRecordArray;
extern s32 gChannelRecordIndexTable;
extern s32 gPtrListCount;
extern s32 gPtrListArray;
extern s8 gPoolUpdateEnabled;

#define POOL_U16(off) (*(u16 *)((s8 *)&gPoolConfig + (off)))

void func_80233224(void) {
    s32 i;
    s32 off, d;
    s8 *rec;
    s32 n;

    n = POOL_U16(0x34);
    gPoolRecordArray = allocPoolBlock(n * 0x1C);
    func_8022B780(gPoolRecordArray, 0, POOL_U16(0x34) * 0x1C, &gPoolRecordArray);
    i = 0;
    if ((s32) POOL_U16(0x34) > 0) {
        off = 0;
        do {
            i++;
            rec = (s8 *)(gPoolRecordArray + off);
            rec[0x1A] = 0;
            rec[0x1B] = 0;
            *(f32 *)(rec + 0x14) = 0.0f;
            *(f32 *)(rec + 0x10) = 0.0f;
            *(f32 *)(rec + 0xC) = 0.0f;
            *(f32 *)(rec + 0x8) = 0.0f;
            *(f32 *)(rec + 0x4) = 0.0f;
            *(f32 *)(rec + 0x0) = 0.0f;
            rec[0x18] = 0;
            rec[0x19] = 0;
            off += 0x1C;
        } while (i < (s32) POOL_U16(0x34));
        i = 0;
    }
    d = off;
    if (gChannelRecordIndexTable == 0) {
        gChannelRecordIndexTable = allocPoolBlock(POOL_U16(0x16) * 2);
        i = 0;
    }
    if (gPtrListArray == 0) {
        gPtrListArray = allocPoolBlock(POOL_U16(0x16) * 8);
    }
    d = 0;
    if ((s32) POOL_U16(0x16) > 0) {
        do {
            i++;
            *(u16 *)(gChannelRecordIndexTable + d) = 0xFF;
            d += 2;
        } while (i < (s32) POOL_U16(0x16));
    }
    gPtrListCount = 0;
    gPoolUpdateEnabled = 1;
}
