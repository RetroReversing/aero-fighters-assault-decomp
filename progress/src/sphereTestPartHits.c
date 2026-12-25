typedef f32 Mtx4[4][4];
typedef struct { f32 x, y, z; } HitVec;
typedef struct { s16 x, y, z; s16 pad[5]; } HitVertex;
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { u8 pad0[0xC]; GfxCmd *dl; } PartMesh;
typedef struct { f32 minX, minY, minZ, maxX, maxY, maxZ; } BoundsBox;
typedef struct { PartMesh *meshes; u8 meshCount; u8 pad5; u8 depth; u8 flags; BoundsBox box; u8 pad20[4]; } Part;
typedef struct { HitVertex *verts; u8 pad4[0xD]; u8 flags; u8 pad12[0xE]; f32 scale; } Uvmd;

void mtxInvertRigid(Mtx4, Mtx4);
void mtxTransformPoint(Mtx4, f32 *, f32 *);
void copyActorVector(Mtx4, s16, HitVec *);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
s32 sphereTriangleCollide(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *, f32 *);
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern u16 gHitQueryCapacity;
typedef struct { u8 pad0[0x18]; u16 maxHits; } PoolConfig;
extern PoolConfig gPoolConfig;
extern char sDbNQueriesNameStr6[];
extern char sDbNQueriesNameStr7[];
extern char sDbNQueriesNameStr8[];
extern char sDbNQueriesNameStr9[];
extern char sDbNQueriesNameStr10[];
extern char sDbNQueriesNameStr11[];
extern char sDbNQueriesNameStr12[];
extern char sDbNQueriesNameStr13[];
#define ABS(x) (((x) > 0) ? (x) : -(x))

/* Tests a sphere against a part: a box check for flagged parts, then either the part's 6 box faces or the triangles of its display list, recording each hit's position, score and id in the hit arrays. */ s16 sphereTestPartHits(f32 x, f32 y, f32 z, f32 radius, Mtx4 mtx, Part *part, Uvmd *model) {
    Mtx4 inv;
    f32 pos[3];
    s32 i;
    s32 j;
    s32 op;
    s32 firstHit;
    s32 count;
    s32 base;
    s32 first;
    u32 w0;
    u32 w1;
    s32 v0;
    s32 v1;
    s32 v2;
    GfxCmd *cmd;
    f32 dMinX;
    f32 dMaxX;
    f32 dMinY;
    f32 dMaxY;
    f32 dMinZ;
    f32 dMaxZ;
    HitVertex *verts;
    BoundsBox *box;
    s32 idx[16];

    pos[0] = x;
    pos[1] = y;
    pos[2] = z;
    firstHit = gHitCount;
    mtxInvertRigid(inv, mtx);
    mtxTransformPoint(inv, pos, pos);
    if (model->flags & 2) {
        box = &part->box;
        dMinX = box->minX - pos[0];
        if (dMinX > radius) {
            return -1;
        }
        dMaxX = pos[0] - box->maxX;
        if (dMaxX > radius) {
            return -1;
        }
        dMinY = box->minY - pos[1];
        if (dMinY > radius) {
            return -1;
        }
        dMaxY = pos[1] - box->maxY;
        if (dMaxY > radius) {
            return -1;
        }
        dMinZ = box->minZ - pos[2];
        if (dMinZ > radius) {
            return -1;
        }
        dMaxZ = pos[2] - box->maxZ;
        if (dMaxZ > radius) {
            return -1;
        }
    }
    if (!(model->flags & 4)) {
        if (ABS(dMinX) < radius) {
            copyActorVector(mtx, -1, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMinX / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr6, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (ABS(dMaxX) < radius) {
            copyActorVector(mtx, 1, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMaxX / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr7, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (ABS(dMinY) < radius) {
            copyActorVector(mtx, -2, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMinY / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr8, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (ABS(dMaxY) < radius) {
            copyActorVector(mtx, 2, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMaxY / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr9, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (ABS(dMinZ) < radius) {
            copyActorVector(mtx, -3, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMinZ / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr10, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (ABS(dMaxZ) < radius) {
            copyActorVector(mtx, 3, &gHitPosArray[gHitCount]);
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = -dMaxZ / radius;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr11, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        if (gHitCount == firstHit) {
            gHitPosArray[gHitCount].x = mtx[2][0];
            gHitPosArray[gHitCount].y = mtx[2][1];
            gHitPosArray[gHitCount].z = mtx[2][2];
            gHitIdArray[gHitCount] = gLastHitPacked;
            gHitScoreArray[gHitCount] = 1.0f;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr12, &gHitQueryCapacity);
                gHitCount--;
            } else {
            }
        }
        return gHitCount - firstHit;
    }
    verts = model->verts;
    pos[0] *= model->scale;
    pos[1] *= model->scale;
    pos[2] *= model->scale;
    radius *= model->scale;
    for (i = 0; i < 16; i++) idx[i] = -1;
    for (i = 0; i < part->meshCount; i++) {
        cmd = part->meshes[i].dl;
        cmd = (GfxCmd *) ((u32) cmd | 0x80000000);
        for (;; cmd++) {
            w0 = cmd->w0;
            w1 = cmd->w1;
            op = w0 & 0xFF000000;
            if (op == 0xB8000000) {
                break;
            }
            if (op == 0x04000000) {
                base = (u32) (w1 - (s32) model->verts + 0x80000000) >> 4;
                count = ((w0 & 0xF00000) >> 20) + 1;
                first = (w0 & 0xF0000) >> 16;
                for (j = 0; j < count; j++) idx[j + first] = j + base;
                continue;
            }
            v0 = idx[((w1 & 0xFF0000) / 10) >> 16]; v1 = idx[((w1 & 0xFF00) / 10) >> 8];
            v2 = idx[(w1 & 0xFF) / 10];
            if (sphereTriangleCollide(pos[0], pos[1], pos[2], radius, verts[v0].x, verts[v0].y, verts[v0].z, verts[v1].x, verts[v1].y, verts[v1].z, verts[v2].x, verts[v2].y, verts[v2].z, (f32 *) &gHitPosArray[gHitCount], &gHitScoreArray[gHitCount])) {
                mtx[3][0] = 0.0f;
                mtx[3][1] = 0.0f;
                mtx[3][2] = 0.0f;
                mtxTransformPoint(mtx, (f32 *) &gHitPosArray[gHitCount], (f32 *) &gHitPosArray[gHitCount]);
                gHitScoreArray[gHitCount] /= -radius;
                gHitIdArray[gHitCount] = gLastHitPacked;
                gHitCount++;
                if (gHitCount >= gPoolConfig.maxHits) {
                    uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr13, &gHitQueryCapacity);
                    gHitCount--;
                } else {
                }
            }
        }
    }
    return gHitCount - firstHit;
}
