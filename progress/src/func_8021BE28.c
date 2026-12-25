typedef struct { f32 m[4][4]; } FMtx;
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { u16 modelId; u16 pad2; u16 *mtxIndex; u8 flags; u8 pad9[3]; f32 radius; u8 pad10[0x14]; } Entity;
typedef struct { void *unk0; u8 unk4; u8 unk5; u8 pad6[2]; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; u8 padC[5]; u8 flags; } Model;
typedef struct { u8 pad0[0x1C]; Model **models; } ChanState;
typedef struct { u8 pad0[0xB8]; f32 posX; f32 posY; f32 posZ; u8 padC4[0x70]; f32 farDist; u8 pad138[4]; f32 lodScale;
  u8 pad140[0xD8]; Vec3 points[5]; u8 pad254[0x84]; } Camera;
void debugPrintf(char *, ...);
void uvModelGetProps(u32, ...);
f32 f32Sqrt(f32);
s32 allPointsAbovePlane(Vec3 *, f32, f32, f32, f32);
u8 searchFloatTableBelow(void *, f32);
void drawModelEntity(Entity *, Model *, u8);
void func_8020672C(s32, f32, Entity *, s32, f32, f32, s32, ...);
extern char sDobjsDrawModelNotInDatasetMsg[];
extern ChanState *chanState;
extern Camera *chanRecords;
extern u16 gProcessedEntityCount;
extern u16 gEntityCount;
extern Entity *gEntityTable;
extern FMtx *gResourceDataBase;

void func_8021BE28(Camera *cam, s32 pass) {
    s32 i;
    Entity *ent;
    Model *model;
    s32 id;
    FMtx *m;
    s32 camIndex;
    u8 modelPass;
    f32 x;
    f32 y;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 camX;
    f32 camY;
    f32 camZ;
    s32 lod;

    camIndex = cam - chanRecords;
    if (pass == 0) {
        gProcessedEntityCount = 0;
    }
    camX = cam->posX;
    camY = cam->posY;
    camZ = cam->posZ;
    for (i = 0; i < gEntityCount; i++) {
        ent = &gEntityTable[i];
        id = ent->modelId;
        if (id == 0xFFFF) {
            continue;
        }
        if (!(ent->flags & 2)) {
            continue;
        }
        if (ent->flags & 4) {
            continue;
        }
        model = chanState->models[ent->modelId];
        if (model == NULL) {
            debugPrintf(sDobjsDrawModelNotInDatasetMsg, id);
            continue;
        }
        uvModelGetProps(id, 5, &modelPass, 0);
        if (modelPass ^ pass) {
            continue;
        }
        m = &gResourceDataBase[*ent->mtxIndex];
        x = m->m[3][0];
        y = m->m[3][1];
        dx = m->m[3][0] - camX;
        dy = m->m[3][1] - camY;
        dz = m->m[3][2] - camZ;
        dist = f32Sqrt(dx * dx + dy * dy + dz * dz);
        if (dist < cam->farDist + ent->radius) {
            if (!(ent->flags & 0x40) && !allPointsAbovePlane(cam->points, dx, dy, dz, ent->radius)) {
                continue;
            }
            if (cam->lodScale == 1.0f) {
                lod = searchFloatTableBelow(model, dist);
            } else {
                lod = searchFloatTableBelow(model, cam->lodScale * dist);
            }
            if (lod == 0xFF) {
                continue;
            }
            if (pass != 0) {
                drawModelEntity(ent, model, lod);
                continue;
            }
            if (model->lods[lod].unk5 != 0) {
                func_8020672C((model->flags & 1) ? 3 : -3, dist, ent, camIndex, x, y, lod, dx, dy);
            } else {
                func_8020672C((model->flags & 1) ? 2 : -2, dist, ent, camIndex, x, y, lod);
            }
        }
    }
}
