typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_word(ap, mode) ((ap) = (char *)(((int)(ap) + 3) & ~3), (ap) += 4, ((mode *)(ap))[-1])
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    u8 type;
    u8 lod;
    u8 unk2;
    f32 dist;
    f32 offsetX;
    f32 offsetY;
    f32 scale;
    void *object;
    u16 cell;
    void *callback;
    void *tile;
} PendingEntry;

typedef struct {
    u8 flags;
    u8 pad1[3];
    u16 terraId;
    u8 pad6[0x2D2];
} Chan;

typedef struct {
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;
    u8 columns;
    f32 cellWidth;
    f32 cellHeight;
} Terra;

typedef struct {
    s32 unk0;
    Terra **terras;
} ChanState;

extern u16 chanCount;
extern Chan *chanRecords;
extern ChanState *chanState;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
typedef struct {
    u8 pad0[0x30];
    u16 nDLater;
    u16 nDLDObjs;
} PoolConfig;

extern PoolConfig gPoolConfig;
extern PendingEntry *gPendingEntryListA;
extern PendingEntry *gPendingEntryListB;
extern char sStrSortAddBadChannelId[];
extern char sStrChanCountKeyDLater[];
extern char sStrChanCountKeyDLDObjs[];
void debugPrintf(char *, ...);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);

/* Queues one entry (kind, distance, object, cell and per-kind args) in pending list A for kind > 0, or list B with kind negated otherwise. */ /* Queues one entry (kind, distance, object, cell and optional per-kind args) in the A or B pending list, or in the sort list for kinds <= 0. */ void uvSortAdd(s32 kind, f32 dist, void *object, s32 chanId, f32 x, f32 y, ...) {
    Chan *chan;
    PendingEntry *entry;
    Terra *terra;
    va_list ap;
    s32 column;
    s32 row;

    if (chanId < 0 || chanId > chanCount) {
        debugPrintf(sStrSortAddBadChannelId);
    }
    chan = &chanRecords[chanId];
    if (kind > 0) {
        if (gPendingEntryCountA >= gPoolConfig.nDLater) {
            uvSysPropsCheckCapacity(gPendingEntryCountA, sStrChanCountKeyDLater, &gPoolConfig.nDLater);
            return;
        }
        entry = &gPendingEntryListA[gPendingEntryCountA++];
    } else {
        if (gPendingEntryCountB >= gPoolConfig.nDLDObjs) {
            uvSysPropsCheckCapacity(gPendingEntryCountB, sStrChanCountKeyDLDObjs, &gPoolConfig.nDLDObjs);
            return;
        }
        entry = &gPendingEntryListB[gPendingEntryCountB++];
        kind = -kind;
    }
    entry->type = kind;
    entry->dist = dist;
    entry->object = object;
    terra = (chan->flags & 2) ? chanState->terras[chan->terraId] : NULL;
    if (terra != NULL) {
        if (x < terra->minX || x >= terra->maxX || y < terra->minY || y >= terra->maxY) {
            entry->cell = 0xFFFF;
        } else {
            column = (s32) (x - terra->minX) / (s32) terra->cellWidth;
            row = (s32) (y - terra->minY) / (s32) terra->cellHeight;
            entry->cell = terra->columns * row + column;
        }
    } else {
        entry->cell = 0xFFFF;
    }
    va_start(ap, y);
    switch (kind) {
    case 1:
        entry->callback = va_arg_word(ap, void *);
        break;
    case 2:
        entry->lod = va_arg_word(ap, s32);
        break;
    case 3:
        entry->lod = va_arg_word(ap, s32);
        entry->offsetX = va_arg_double(ap);
        entry->offsetY = va_arg_double(ap);
        break;
    case 4:
        entry->offsetX = va_arg_double(ap);
        entry->offsetY = va_arg_double(ap);
        entry->tile = va_arg_word(ap, void *);
        entry->unk2 = va_arg_word(ap, s32);
        entry->lod = va_arg_word(ap, s32);
        entry->scale = va_arg_double(ap);
        break;
    case 5:
        break;
    }
}
