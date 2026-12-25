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

/* Culls the entity table against one camera and draws or queues each visible model at a level of detail chosen by distance. */
void drawVisibleCameraEntities(Camera *camera, s32 drawPass) {
    s32 i;
    Entity *entity;
    Model *model;
    s32 modelId;
    FMtx *resMtx;
    s32 camIndex;
    u8 modelPass;
    f32 originX;
    f32 originY;
    f32 dX;
    f32 dY;
    f32 dZ;
    f32 dist;
    f32 camX;
    f32 camY;
    f32 camZ;
    s32 lodLevel;

    camIndex = camera - chanRecords;
    if (drawPass == 0) {
        gProcessedEntityCount = 0;
    }
    camX = camera->posX;
    camY = camera->posY;
    camZ = camera->posZ;
    for (i = 0; i < gEntityCount; i++) {
        entity = &gEntityTable[i];
        modelId = entity->modelId;
        if (modelId == 0xFFFF) {
            continue;
        }
        if (!(entity->flags & 2)) {
            continue;
        }
        if (entity->flags & 4) {
            continue;
        }
        model = chanState->models[entity->modelId];
        if (model == NULL) {
            debugPrintf(sDobjsDrawModelNotInDatasetMsg, modelId);
            continue;
        }
        uvModelGetProps(modelId, 5, &modelPass, 0);
        if (modelPass ^ drawPass) {
            continue;
        }
        resMtx = &gResourceDataBase[*entity->mtxIndex];
        originX = resMtx->m[3][0];
        originY = resMtx->m[3][1];
        dX = resMtx->m[3][0] - camX;
        dY = resMtx->m[3][1] - camY;
        dZ = resMtx->m[3][2] - camZ;
        dist = f32Sqrt(dX * dX + dY * dY + dZ * dZ);
        if (dist < camera->farDist + entity->radius) {
            if (!(entity->flags & 0x40) && !allPointsAbovePlane(camera->points, dX, dY, dZ, entity->radius)) {
                continue;
            }
            if (camera->lodScale == 1.0f) {
                lodLevel = searchFloatTableBelow(model, dist);
            } else {
                lodLevel = searchFloatTableBelow(model, camera->lodScale * dist);
            }
            if (lodLevel == 0xFF) {
                continue;
            }
            if (drawPass != 0) {
                drawModelEntity(entity, model, lodLevel);
                continue;
            }
            if (model->lods[lodLevel].unk5 != 0) {
                func_8020672C((model->flags & 1) ? 3 : -3, dist, entity, camIndex, originX, originY, lodLevel, dX, dY);
            } else {
                func_8020672C((model->flags & 1) ? 2 : -2, dist, entity, camIndex, originX, originY, lodLevel);
            }
        }
    }
}
