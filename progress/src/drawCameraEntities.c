typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { f32 m[4][4]; } FMtx;
typedef struct { u16 modelId; u16 pad2; u16 *mtxIndex; u8 flags; u8 pad9[3]; f32 radius; u8 pad10[0x14]; } Entity;
typedef struct { void *unk0; u8 unk4; u8 unk5; u8 pad6[2]; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; } Model;
typedef struct { u8 pad0[0x1C]; Model **models; } ChanState;
typedef struct { u8 pad0[6]; u16 windowId; u8 pad8[0xB0]; f32 posX; f32 posY; f32 posZ; u8 padC4[0x5C];
  f32 left; f32 right; f32 bottom; f32 top; f32 nearDist; u8 pad134[8]; f32 lodScale; } Camera;
void appendGfxWindowSetup(s32);
f32 f32Sqrt(f32);
u8 searchFloatTableBelow(void *, f32);
void setDisplayModeEnabled(s32);
void setFrustumMatrix(void *, f32, f32, f32, f32, f32, f32);
void uploadModelMtx(FMtx *);
void drawModelEntity(Entity *, Model *, u8);
void drawEntityModel(Entity *, Model *, u8, f32, f32);
extern ChanState *chanState;
extern u16 gActiveEntityCount;
extern u16 *gActiveEntityIds;
extern GfxCmd *gDisplayListPtr;
extern Entity *gEntityTable;
extern FMtx *gResourceDataBase;
extern f32 sMinEntityRadiusF;

/* Draws every active entity visible to a camera: builds a per-entity frustum from its distance, picks an LOD, and draws the model or a fallback. */ void drawCameraEntities(Camera *cam) {
    s32 i;
    Entity *ent;
    Model *model;
    FMtx *m;
    FMtx proj;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 depth;
    f32 zNear;
    f32 zFar;
    f32 scale;
    f32 left;
    f32 right;
    f32 bottom;
    f32 top;
    u8 lod;

    if (gActiveEntityCount == 0) {
        return;
    }
    appendGfxWindowSetup(cam->windowId);
    setDisplayModeEnabled(1);
    for (i = 0; i < gActiveEntityCount; i++) {
        ent = &gEntityTable[gActiveEntityIds[i]];
        if (ent->modelId == 0xFFFF) {
            continue;
        }
        if (!(ent->flags & 2)) {
            continue;
        }
        model = chanState->models[ent->modelId];
        m = &gResourceDataBase[*ent->mtxIndex];
        dx = m->m[3][0] - cam->posX;
        dy = m->m[3][1] - cam->posY;
        dz = m->m[3][2] - cam->posZ;
        dist = f32Sqrt(dx * dx + dy * dy + dz * dz);
        depth = dist - ent->radius;
        zFar = ent->radius + dist;
        zNear = (depth > 0.1f) ? depth : 0.1f;
        scale = zNear / cam->nearDist;
        left = cam->left * scale;
        right = cam->right * scale;
        top = cam->top * scale;
        bottom = cam->bottom * scale;
        setFrustumMatrix(&proj, left, right, bottom, top, zNear, zFar);
        uploadModelMtx(&proj);
        {
            GfxCmd *g = gDisplayListPtr++;
            g->w0 = 0xBC00000E;
            g->w1 = (s16) (s32) (131072.0f / (zFar + zNear));
        }
        if (cam->lodScale == 1.0f) {
            lod = searchFloatTableBelow(model, dist);
        } else {
            lod = searchFloatTableBelow(model, cam->lodScale * dist);
        }
        if (lod == 0xFF) {
            continue;
        }
        if (model->lods[lod].unk5 != 0) {
            drawEntityModel(ent, model, lod, dx, dy);
        } else {
            drawModelEntity(ent, model, lod);
        }
        {
            GfxCmd *g = gDisplayListPtr++; g->w0 = 0xBD000000; g->w1 = 1;
        }
    }
}
