typedef struct {
    u8 pad0[0x2E];
    u16 nChans;
    u16 unk30;
    u16 unk32;
} PoolConfig;

typedef struct {
    u8 pad[0x24];
} PendingEntry;

typedef struct {
    s8 f0;
    u8 pad1;
    s16 f2;
    s16 f4;
    s16 f6;
    f32 mtx0[16];
    f32 mtx1[16];
    f32 mtx2[16];
    f32 mtx3[16];
    f32 f108;
    f32 f10C;
    f32 f110;
    f32 f114;
    f32 f118;
    f32 f11C;
    u8 pad120[0x18];
    f32 f138;
    f32 f13C;
    u8 pad140[0x184];
    u16 left;
    u16 right;
    u16 top;
    u16 bottom;
    s32 f2CC;
    s32 f2D0;
    s32 f2D4;
} ChanRecord;

s32 allocPoolBlock(s32);
void math_mtx4Identity(f32 *);
void memsetBytes(u8 *, u8, u32);
void setChanRect(s32, s32, s32, s32, s32);

extern ChanRecord *chanRecords;
extern u8 *gPendingSortOrder;
extern PendingEntry *gPendingEntryListA;
extern PendingEntry *gPendingEntryListB;
extern PoolConfig gPoolConfig;

/* Allocates and zeroes the channel record and pending-entry pools sized by gPoolConfig, then resets every channel to its default state and screen rect (320x240). */ void initChanPool(void) {
    s32 i;
    ChanRecord *chan;

    chanRecords = (ChanRecord *)allocPoolBlock(gPoolConfig.nChans * sizeof(ChanRecord));
    gPendingSortOrder = (u8 *)allocPoolBlock(gPoolConfig.unk30);
    gPendingEntryListA = (PendingEntry *)allocPoolBlock(gPoolConfig.unk30 * sizeof(PendingEntry));
    gPendingEntryListB = (PendingEntry *)allocPoolBlock(gPoolConfig.unk32 * sizeof(PendingEntry));

    memsetBytes((u8 *)chanRecords, 0, gPoolConfig.nChans * sizeof(ChanRecord));
    memsetBytes(gPendingSortOrder, 0, gPoolConfig.unk30);
    memsetBytes((u8 *)gPendingEntryListA, 0, gPoolConfig.unk30 * sizeof(PendingEntry));
    memsetBytes((u8 *)gPendingEntryListB, 0, gPoolConfig.unk32 * sizeof(PendingEntry));

    for (i = 0; i < gPoolConfig.nChans; i++) {
        chan = &chanRecords[i];
        chan->f0 = 0;
        chan->f2 = 0;
        chan->f4 = 0;
        chan->f6 = i;
        math_mtx4Identity(chan->mtx0);
        math_mtx4Identity(chan->mtx1);
        math_mtx4Identity(chan->mtx2);
        math_mtx4Identity(chan->mtx3);
        chan->f108 = 0.0f;
        chan->f10C = 0.0f;
        chan->f110 = 0.0f;
        chan->f114 = 0.0f;
        chan->f118 = 1.0f;
        chan->f11C = 0.0f;
        chan->f2D0 = 0;
        chan->f2D4 = 0;
        chan->f138 = 1.0f;
        chan->f13C = 1.0f;
        chan->left = 0;
        chan->right = 0x140;
        chan->top = 0;
        chan->bottom = 0xF0;
        chan->f2CC = 0;
        setChanRect(i, chan->left, chan->right, chan->top, chan->bottom);
    }
}
