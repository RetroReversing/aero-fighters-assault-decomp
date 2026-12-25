typedef struct { u8 pad0[0x18]; u16 maxHits; u8 pad1A[0xC]; u16 numEntities; } PoolConfig;
typedef struct { u16 modelId; u8 pad2[2]; u16 *mtxIds; u8 flags; u8 pad9[3]; f32 scale; u8 pad10[0x14]; } Entity;
typedef struct { u8 pad0[0x11]; u8 flags; u8 pad12[0xA]; f32 radius; } Model;
typedef struct { u8 pad0[0x1C]; Model **models; } ChanState;
typedef struct { f32 m[4][4]; } HitMtx;
typedef struct { f32 x; f32 y; f32 z; } HitVec;

s32 spheresOverlap(f32, f32, f32, f32, f32, f32, f32, f32);
s32 queryModelSphereHits(f32, f32, f32, f32, Entity *);
f32 f32Sqrt(f32);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
s32 vec3Normalize(HitVec *, HitVec *);
extern ChanState *chanState;
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern Entity *gEntityTable;
extern HitMtx *gResourceDataBase;
extern PoolConfig gPoolConfig;
extern u16 gHitQueryCapacity;

/* Finds entities whose bounding sphere overlaps the query sphere at (qx, qy, qz, qRadius), stores each hit's id, depth score and offset in the hit arrays, and returns the hit count. */ s32 queryEntitySpheres(f32 qx, f32 qy, f32 qz, f32 qRadius, s32 **outIds, f32 **outScores, HitVec **outPos) {
    u16 i;
    Entity *ent;
    Model *model;
    HitMtx *mtx;
    HitVec *pos;
    f32 score;

    gHitCount = 0;
    for (i = 0; i < gPoolConfig.numEntities; i++) {
        ent = &gEntityTable[i];
        if (ent->modelId == 0xFFFF) {
            continue;
        }
        if (!(ent->flags & 1)) {
            continue;
        }
        model = chanState->models[ent->modelId];
        if (model == NULL) {
            continue;
        }
        mtx = &gResourceDataBase[ent->mtxIds[0]];
        qRadius *= model->radius / ent->scale;
        if (spheresOverlap(qx, qy, qz, qRadius, mtx->m[3][0], mtx->m[3][1], mtx->m[3][2], ent->scale) != 0) {
        gLastHitPacked = i;
        if (model->flags & 6) {
            queryModelSphereHits(qx, qy, qz, qRadius, ent);
            if (gHitCount >= gPoolConfig.maxHits) {
                break;
            }
        } else {
            gHitIdArray[gHitCount] = gLastHitPacked;
            pos = &gHitPosArray[gHitCount];
            pos->x = qx - mtx->m[3][0];
            pos->y = qy - mtx->m[3][1];
            pos->z = qz - mtx->m[3][2];
            vec3Normalize(pos, pos);
            score = (model->radius - f32Sqrt(pos->x * pos->x + pos->y * pos->y + pos->z * pos->z)) / qRadius;
            if (score < 0.0f) {
                gHitScoreArray[gHitCount] = score;
            } else {
                gHitScoreArray[gHitCount] = 0.0f;
            }
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, "DB_NQUERIES", &gHitQueryCapacity);
                gHitCount--;
            }
        }
        }
    }
    if (gHitCount != 0) {
        *outIds = gHitIdArray;
        *outScores = gHitScoreArray;
        *outPos = gHitPosArray;
    }
    return gHitCount;
}
