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
u8 func_80219B84(f32, f32, f32, f32, f32, f32, BoundsBox *, f32 *, f32 *, s16 *, s16 *);
void copyActorVector(Mtx4, s16, HitVec *);
s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
s32 raycastTriangle(f32, f32, f32, f32, f32, f32, HitVertex *, s32, s32, s32, f32, f32 *);
s32 uvSurfGetNorm(HitVertex *, s32, s32, s32, HitVec *);
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern HitVec *gHitPosArray;
extern u16 gHitQueryCapacity;
typedef struct { u8 pad0[0x18]; u16 maxHits; } PoolConfig;
extern PoolConfig gPoolConfig;
extern char sDbNQueriesNameStr14[];
extern char sDbNQueriesNameStr15[];
extern char sDbNQueriesNameStr16[];

s16 func_80219500(f32 startX, f32 startY, f32 startZ, f32 endX, f32 endY, f32 endZ, Mtx4 mtx, Part *part, Uvmd *model) {
    Mtx4 inv;
    f32 start[3];
    f32 end[3];
    u8 boxHits;
    f32 hitT;
    f32 t0;
    f32 t1;
    s16 firstHit;
    s16 i;
    s16 j;
    s16 side0;
    s16 side1;
    s32 op;
    s32 idx[16];
    s32 count;
    s32 base;
    s32 first;
    s32 w0;
    s32 w1;
    s32 v0;
    s32 v1;
    s32 v2;
    GfxCmd *cmd;

    mtxInvertRigid(inv, mtx);
    start[0] = startX;
    start[1] = startY;
    start[2] = startZ;
    end[0] = endX;
    end[1] = endY;
    end[2] = endZ;
    mtxTransformPoint(inv, start, start);
    mtxTransformPoint(inv, end, end);
    firstHit = gHitCount;
    if (model->flags & 2) {
        boxHits = func_80219B84(start[0], start[1], start[2], end[0], end[1], end[2], &part->box, &t0, &t1, &side0, &side1);
        if (boxHits == 0) {
            return -1;
        }
    }
    if (!(model->flags & 4)) {
        copyActorVector(mtx, side0, &gHitPosArray[gHitCount]);
        gHitIdArray[gHitCount] = gLastHitPacked;
        if (boxHits == 1) {
            gHitScoreArray[gHitCount] = t0;
        } else if (boxHits == 2) {
            gHitScoreArray[gHitCount] = t0;
            gHitCount++;
            if (gHitCount >= gPoolConfig.maxHits) {
                uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr14, &gHitQueryCapacity);
                gHitCount--;
            }
            gHitIdArray[gHitCount] = gLastHitPacked;
            copyActorVector(mtx, side1, &gHitPosArray[gHitCount]);
            gHitScoreArray[gHitCount] = t1;
        } else if (boxHits == 3) {
            gHitScoreArray[gHitCount] = 1.0f;
        }
        gHitCount++;
        if (gHitCount >= gPoolConfig.maxHits) {
            uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr15, &gHitQueryCapacity);
            gHitCount--;
        }
        return gHitCount - firstHit;
    }
    for (j = 0; j < 16; j++) idx[j] = -1;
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
            if (raycastTriangle(start[0], start[1], start[2], end[0], end[1], end[2], model->verts, v0, v1, v2, model->scale, &hitT)) {
                gHitIdArray[gHitCount] = gLastHitPacked;
                gHitScoreArray[gHitCount] = hitT;
                uvSurfGetNorm(model->verts, v0, v1, v2, &gHitPosArray[gHitCount]);
                mtx[3][0] = 0.0f;
                mtx[3][1] = 0.0f;
                mtx[3][2] = 0.0f;
                mtxTransformPoint(mtx, (f32 *) &gHitPosArray[gHitCount], (f32 *) &gHitPosArray[gHitCount]);
                gHitCount++;
                if (gHitCount >= gPoolConfig.maxHits) {
                    uvSysPropsCheckCapacity(gHitCount, sDbNQueriesNameStr16, &gHitQueryCapacity);
                    gHitCount--;
                }
            }
        }
    }
    if (gHitCount - firstHit != 0) {
        return gHitCount - firstHit;
    }
    return -1;
}
