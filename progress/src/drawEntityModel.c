typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { s32 w[4]; } GfxState;
typedef struct { GfxState *states; u8 stateCount; u8 pad5; u8 depth; u8 flags; u8 pad8[0x1C]; } ModelNode;
typedef struct { ModelNode *nodes; u8 nodeCount; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; u8 padC[0x14]; f32 scale; } Model;
typedef struct {
    s32 id;
    u16 *mtxIds;
    u8 pad8[8];
    s32 hiddenMask;
    void (*preDraw)(s32);
    void (*postDraw)(s32);
    s32 preArg;
    s32 postArg;
} Entity;

void gfxPopMatrix(void);
f32 f32Sqrt(f32);
void emitGfxStateDl(GfxState *);
void gfxAddMatrixCmd(f32 (*)[4], s32);
s32 gfxMatrixHandleCreate(f32 (*)[4]);
extern Entity *gEntityTable;
extern Mtx4 *gResourceDataBase;
extern s32 *gProcessedEntityIndices;
extern u16 gProcessedEntityCount;

/* Draws one LOD of an entity's model: sets up the scaled, rotated node matrices, emits each visible node's display states, and restores the matrix stack and base matrix afterwards. */ void drawEntityModel(Entity *obj, Model *model, u8 lodIndex, f32 dirX, f32 dirY) {
    s32 i;
    s32 j;
    s32 depth;
    s32 isVisible;
    s32 pops;
    ModelLod *lod;
    ModelNode *node;
    Mtx4 *mtx;
    f32 scale;
    f32 m00;
    f32 m01;
    f32 m10;
    f32 m11;
    f32 len;

    scale = model->scale;
    if (obj->preDraw != NULL) {
        obj->preDraw(obj->preArg);
    }
    gProcessedEntityIndices[gProcessedEntityCount] = obj - gEntityTable;
    gProcessedEntityCount++;
    lod = &model->lods[lodIndex];
    mtx = &gResourceDataBase[obj->mtxIds[0]];
    m00 = mtx->m[0][0];
    m01 = mtx->m[0][1];
    m10 = mtx->m[1][0];
    m11 = mtx->m[1][1];
    len = (f32Sqrt(dirX * dirX + dirY * dirY) < 1.0f) ? 1.0f : f32Sqrt(dirX * dirX + dirY * dirY);
    dirX /= len;
    dirY /= len;
    mtx->m[0][0] = -dirY / scale;
    mtx->m[0][1] = dirX / scale;
    mtx->m[1][0] = -dirX / scale;
    mtx->m[1][1] = -dirY / scale;
    depth = 0;
    for (i = 0; i < lod->nodeCount; i++) {
        node = &lod->nodes[i];
        if ((obj->hiddenMask & (1 << i)) || (node->flags & 1)) {
            isVisible = 0;
        } else {
            isVisible = 1;
        }
        if (!isVisible && (node->flags & 2)) {
            if (i < lod->nodeCount - 1) {
                pops = lod->nodes[i].depth - lod->nodes[i + 1].depth;
                for (j = 0; j < pops; j++) {
                    gfxPopMatrix();
                    depth--;
                }
            }
            continue;
        }
        if (i == 0) {
            gfxMatrixHandleCreate(gResourceDataBase[obj->mtxIds[i]].m);
        } else {
            gfxAddMatrixCmd(gResourceDataBase[obj->mtxIds[i]].m, 1);
        }
        depth++;
        if (isVisible) {
            for (j = 0; j < node->stateCount; j++) {
                emitGfxStateDl(&node->states[j]);
            }
        }
        if (i + 1 == lod->nodeCount) {
            break;
        }
        pops = lod->nodes[i].depth - lod->nodes[i + 1].depth;
        for (j = 0; j <= pops; j++) { gfxPopMatrix(); depth--; }
    }
    for (i = 0; i < depth; i++) {
        gfxPopMatrix();
    }
    mtx->m[0][0] = m00;
    mtx->m[0][1] = m01;
    mtx->m[1][0] = m10;
    mtx->m[1][1] = m11;
    if (obj->postDraw != NULL) {
        obj->postDraw(obj->postArg);
    }
}
