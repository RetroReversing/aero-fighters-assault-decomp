typedef struct {
    u8 pad0[0xA];
    u16 width;
    u16 height;
} SpriteTex;

typedef struct {
    u8 pad0[0x2C];
    SpriteTex **textures;
} SpriteGfx;

typedef struct {
    u8 kind;
    u8 pad1;
    u8 visible;
    u8 pad3;
    u8 centered;
    u8 flipS;
    u8 flipT;
    u8 pad7;
    u16 seqId;
    u16 texId;
    u8 padC[4];
    f32 angle;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 pad20[4];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 pad28[4];
    s16 vtxStart;
    u8 pad2E[2];
    f32 mtx[16];
    void (*begin)(void);
    void (*end)(void);
} SpriteObj;

s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
u16 getTSeqRecordWord(s32);
s32 gfxMatrixHandleCreate(void *);
void gfxPopMatrix(void);
void gfxSetRenderMode(s32);
f32 mathSinApprox(f32);
f32 mathSinf(f32);
void mtxCopy(f32 *, f32 *);
void scaleMatrix(void *, f32, f32, f32);
void setVtxLoadRange(s32, s32);
void uvGfxStateSetFlags(s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
extern SpriteGfx *chanState;
extern s32 gPendingListCount;
extern s16 **gPendingRecordList;
extern f32 kDegToRad;

/* Draws one sprite object: runs its begin/end hooks, picks the texture (by sequence or texture id), builds the quad corners (rotated or axis-aligned, with optional flips), and appends the vertices and polygon to the display list. */ void drawSpriteObj(SpriteObj *obj) {
    s32 id;
    u16 s0, t0, s1, t1, s2, t2, s3, t3;
    u16 tmp;
    s16 z0;
    s16 z1;
    f32 w;
    f32 h;
    f32 sn;
    f32 cs;
    f32 angle;
    f32 mtx[16];
    SpriteTex *tex;

    if (obj->a == 0) {
        return;
    }
    if (obj->begin != NULL) {
        obj->begin();
    }
    if (obj->visible == 0) {
        if (obj->end != NULL) {
            obj->end();
        }
        return;
    }
    if (obj->seqId != 0xFF) {
        id = getTSeqRecordWord(obj->seqId);
    } else if (obj->texId != 0xFFF) {
        id = obj->texId;
    } else {
        id = 0xFFF;
    }
    if (id != 0xFFF) {
        tex = chanState->textures[id];
    } else {
        tex = NULL;
    }
    if (id != 0xFFF && tex != NULL) {
        gfxSetRenderMode(id);
        if (obj->angle == 0.0f) {
            s0 = 0;
            t0 = 0;
            s1 = tex->width << 5;
            t1 = 0;
            s2 = tex->width << 5;
            t2 = tex->height << 5;
            s3 = 0;
            t3 = tex->height << 5;
        } else {
            angle = obj->angle * kDegToRad;
            sn = mathSinf(angle);
            cs = mathSinApprox(angle);
            w = tex->width * 16.0f;
            h = tex->height * 16.0f;
            s0 = -w * cs + h * sn + w;
            t0 = -w * sn - h * cs + h;
            s1 = w * cs + h * sn + w;
            t1 = w * sn - h * cs + h;
            s2 = w * cs - h * sn + w;
            t2 = w * sn + h * cs + h;
            s3 = -w * cs - h * sn + w;
            t3 = -w * sn + h * cs + h;
        }
        if (obj->flipS) {
            tmp = s0;
            s0 = s2;
            s2 = tmp;
            tmp = s1;
            s1 = s3;
            s3 = tmp;
        }
        if (obj->flipT) {
            tmp = t0;
            t0 = t2;
            t2 = tmp;
            tmp = t1;
            t1 = t3;
            t3 = tmp;
        }
    }
    if (obj->a < 0xFF) {
        uvGfxStateSetFlags(0x04800000);
    }
    mtxCopy(mtx, obj->mtx);
    scaleMatrix(mtx, obj->scaleX, obj->scaleY, obj->scaleZ);
    gfxMatrixHandleCreate(mtx);
    uvVtxSavePos();
    if (obj->centered) {
        z0 = -1;
        z1 = 1;
    } else {
        z0 = 0;
        z1 = 2;
    }
    if (obj->vtxStart != 0) {
        setVtxLoadRange(obj->vtxStart - 1, 4);
    } else {
        obj->vtxStart = geomVtxRecAppend(-1, 0, z0, s0, t0, obj->r, obj->g, obj->b, obj->a) + 1;
        geomVtxRecAppend(1, 0, z0, s1, t1, obj->r, obj->g, obj->b, obj->a);
        geomVtxRecAppend(1, 0, z1, s2, t2, obj->r, obj->g, obj->b, obj->a);
        geomVtxRecAppend(-1, 0, z1, s3, t3, obj->r, obj->g, obj->b, obj->a);
        gPendingRecordList[gPendingListCount] = &obj->vtxStart;
        gPendingListCount++;
    }
    uvVtxEndPoly();
    gfxPopMatrix();
    if (obj->end != NULL) {
        obj->end();
    }
}
