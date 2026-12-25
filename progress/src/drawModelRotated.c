typedef struct { s32 w[16]; } Blk;
typedef union { struct { s16 i[4][4]; s16 f[4][4]; } h; s32 w[16]; Blk b; } FixMtx;
typedef struct { s32 w[4]; } GfxState;
typedef struct { GfxState *states; u8 stateCount; u8 pad5; u8 depth; u8 flags; u8 pad8[0x1C]; } ModelNode;
typedef struct { ModelNode *nodes; u8 nodeCount; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; u8 padC[0x14]; f32 scale; } Model;
typedef struct { s32 id; FixMtx *mtx; u8 pad8[0x14]; s32 hiddenMask; } ModelObj;

void emitGfxStateDl(GfxState *);
void queueMatrixCmd(Blk, u8);
void gfxPopMatrix(void);
f32 f32Sqrt(f32);

/* Draws a model LOD tree rotated by the direction (dirX, dirY) and scaled by size. Builds a 2x2 rotation
 * into the object's fixed-point matrix, walks the nodes (skipping hidden ones and popping their children),
 * queues each node's matrix and state display lists, then restores the four matrix entries it changed. */
void drawModelRotated(ModelObj *obj, Model *model, u8 lodIndex, f32 dirX, f32 dirY, f32 size) {
    s32 i;
    s32 j;
    s32 depth;
    s32 visible;
    FixMtx saved;
    FixMtx *mtx;
    ModelLod *lod;
    ModelNode *node;
    s32 pops;
    f32 len;
    s32 fx;
    s32 fy;
    f32 scale;

    mtx = obj->mtx;
    lod = &model->lods[lodIndex];
    scale = model->scale / size;
    saved.w[0] = mtx->w[0];
    saved.w[2] = mtx->w[2];
    saved.w[8] = mtx->w[8];
    saved.w[10] = mtx->w[10];
    len = f32Sqrt(dirX * dirX + dirY * dirY);
    if (len != 0.0f) {
        dirX /= len;
        dirY /= len;
    }
    fx = -dirY / scale * 65536.0f + 0.5f;
    mtx->h.i[0][0] = (fx) >> 16;
    mtx->h.f[0][0] = (fx) & 0xFFFF;
    fy = dirX / scale * 65536.0f + 0.5f;
    mtx->h.i[0][1] = (fy) >> 16;
    mtx->h.f[0][1] = (fy) & 0xFFFF;
    fy = -dirX / scale * 65536.0f + 0.5f;
    mtx->h.i[1][0] = (fy) >> 16;
    mtx->h.f[1][0] = (fy) & 0xFFFF;
    mtx->h.i[1][1] = (fx) >> 16;
    mtx->h.f[1][1] = (fx) & 0xFFFF;
    depth = 0;
    for (i = 0; i < lod->nodeCount; i++) {
        node = &lod->nodes[i];
        if ((obj->hiddenMask & (1 << i)) || (node->flags & 1)) {
            visible = 0;
        } else {
            visible = 1;
        }
        if (!visible && (node->flags & 2)) {
            if (i < lod->nodeCount - 1) {
                pops = lod->nodes[i].depth - lod->nodes[i + 1].depth;
                for (j = 0; j < pops; j++) {
                    gfxPopMatrix();
                    depth--;
                }
            }
            continue;
        }
        depth++;
        queueMatrixCmd(obj->mtx[i].b, 1);
        if (visible) {
            for (j = 0; j < node->stateCount; j++) {
                emitGfxStateDl(&node->states[j]);
            }
        }
        if (i + 1 == lod->nodeCount) {
            break;
        }
        pops = lod->nodes[i].depth - lod->nodes[i + 1].depth;
        depth = depth - pops - 1;
        for (j = 0; j <= pops; j++) {
            gfxPopMatrix();
        }
    }
    for (i = 0; i < depth; i++) {
        gfxPopMatrix();
    }
    mtx->w[0] = saved.w[0];
    mtx->w[2] = saved.w[2];
    mtx->w[8] = saved.w[8];
    mtx->w[10] = saved.w[10];
}
