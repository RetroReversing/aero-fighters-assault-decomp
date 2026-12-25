typedef struct { f32 x, y, z; } HitVec;
typedef struct { u8 pad[0x30]; f32 x, y, z; u8 pad2[4]; } HitRes;
typedef struct { u16 type; u16 *res; u8 flags; f32 radius; u8 pad[0x14]; } HitEnt;
typedef struct { u8 pad[0x11]; u8 flags; } HitChan;
typedef struct { u8 pad[0x1C]; HitChan **chans; } HitState;

void uvDbSortHits(void);
s32 findEntityContainingPoint(f32, f32, f32);
s32 hitTestInstance(f32, f32, f32, f32, f32, f32, HitEnt *);
u8 segmentHitsSphere(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *);
void calcDirToLerpedPoint(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, HitVec *);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern HitState *chanState;
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern HitEnt *gEntityTable;
extern HitRes *gResourceDataBase;
extern u16 gHitQueryCapacity;
extern u16 gEntityCount;

/* Tests the segment from (ax, ay, az) to (bx, by, bz) against every entity sphere. Stores each hit's id, entry fraction and direction in the hit arrays, returns the hit count, and returns 1 for a zero-length segment that hits an entity. */ s32 querySegmentHits(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, s32 **ids, f32 **scores, HitVec **dirs) {
    s32 i;
    u16 pointHitId;
    HitEnt *ent;
    HitRes *res;
    HitChan *chan;
    f32 hitT;

    gHitCount = 0;
    if (ax == bx && ay == by && az == bz) {
        pointHitId = findEntityContainingPoint(ax, ay, az);
        if (pointHitId == 0xFFFF) {
            *ids = NULL;
            *scores = NULL;
            *dirs = NULL;
            return 0;
        }
        gHitIdArray[0] = pointHitId;
        gHitScoreArray[0] = 0.0f;
        gHitPosArray[0].x = 0.0f;
        gHitPosArray[0].y = 0.0f;
        gHitPosArray[0].z = 1.0f;
        *ids = gHitIdArray;
        *scores = gHitScoreArray;
        *dirs = gHitPosArray;
        return 1;
    }
    for (i = 0; i < gEntityCount; i = (i + 1) & 0xFFFF) {
        ent = &gEntityTable[i];
        if (ent->type == 0xFFFF) {
            continue;
        }
        if (!(ent->flags & 1)) {
            continue;
        }
        res = &gResourceDataBase[*ent->res];
        chan = chanState->chans[ent->type];
        if (segmentHitsSphere(ax, ay, az, bx, by, bz, res->x, res->y, res->z, ent->radius, &hitT)) {
            if (!(chan->flags & 6)) {
                gHitIdArray[gHitCount] = i;
                gHitScoreArray[gHitCount] = hitT;
                calcDirToLerpedPoint(ax, ay, az, bx, by, bz, hitT, res->x, res->y, res->z, &gHitPosArray[gHitCount]);
                gHitCount++;
                if (gHitCount >= gHitQueryCapacity) {
                    uvSysPropsCheckCapacity(gHitCount, "DB_NQUERIES", &(&gEntityCount)[-7]);
                    gHitCount--;
                }
            } else {
                gLastHitPacked = i;
                hitTestInstance(ax, ay, az, bx, by, bz, ent);
            }
        }
    }
    *ids = gHitIdArray;
    *scores = gHitScoreArray;
    *dirs = gHitPosArray;
    uvDbSortHits();
    return gHitCount;
}
