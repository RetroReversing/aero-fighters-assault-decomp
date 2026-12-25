typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { s32 w[4]; } GfxState;
typedef struct {
    GfxState *states;
    u8 stateCount;
    u8 mtxIndex;
    u8 depth;
    u8 flags;
    u8 pad8[0x18];
    u8 hasLookat;
    u8 pad21[3];
} ModelNode;
typedef struct { ModelNode *nodes; u8 nodeCount; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; } Model;
typedef struct {
    s32 id;
    u16 *mtxIds;
    u8 flags;
    u8 pad9[7];
    s32 hiddenMask;
    void (*preDraw)(s32);
    void (*postDraw)(s32);
    s32 preArg;
    s32 postArg;
} Entity;

#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPMatrix(pkt, m, p) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(0x01, 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL(0x40, 0, 16); _g->w1 = (u32)(m); }

void gfxPopMatrix(void);
void gfxClearAuxFrameBuffer(void);
void uvGfxAddLookat(f32 (*)[4]);
void emitGfxStateDl(GfxState *);
s32 gfxAddMatrixCmd(f32 (*)[4], s32);
s32 gfxMatrixHandleCreate(f32 (*)[4]);
extern Entity *gEntityTable;
extern Mtx4 *gResourceDataBase;
extern s32 *gResourceHandleTable;
extern s32 *gProcessedEntityIndices;
extern u16 gProcessedEntityCount;
extern Gfx *gDisplayListPtr;
extern s32 gPendingListCount;
extern s32 **gPendingRecordList;

/* Draws one entity's model LOD: runs its pre-draw hook, walks the node tree pushing/popping display-list matrices, emits state for visible nodes, then runs the post-draw hook. */
void drawModelEntity(Entity *entity, Model *model, u8 lodIndex) {
    ModelLod *lod;
    ModelNode *node;
    s32 i;
    s32 j;
    s32 matrixDepth;
    s32 isVisible;
    s32 popCount;
    s32 mtxHandleIdx;
    s32 savedWord0;

    if (entity->preDraw != NULL) {
        entity->preDraw(entity->preArg);
    }
    gProcessedEntityIndices[gProcessedEntityCount] = entity - gEntityTable;
    gProcessedEntityCount++;
    if (entity->flags & 8) {
        gfxClearAuxFrameBuffer();
    }
    lod = &model->lods[lodIndex];
    matrixDepth = 0;
    for (i = 0; i < lod->nodeCount; i++) {
        node = &lod->nodes[i];
        if (i < 32) {
            if ((entity->hiddenMask & (1 << i)) || (node->flags & 1)) {
                isVisible = 0;
            } else {
                isVisible = 1;
            }
        } else {
            isVisible = 1;
        }
        if (!isVisible && (node->flags & 2)) {
            if (i < lod->nodeCount - 1) {
                popCount = lod->nodes[i].depth - lod->nodes[i + 1].depth;
                for (j = 0; j < popCount; j++) {
                    gfxPopMatrix();
                    matrixDepth--;
                }
            }
            continue;
        }
        mtxHandleIdx = entity->mtxIds[node->mtxIndex];
        if (gResourceHandleTable[mtxHandleIdx] != 0) {
            if (i == 0) {
                popCount = 6;
            } else {
                popCount = 4;
            }
            gSPMatrix(gDisplayListPtr++, gResourceHandleTable[mtxHandleIdx], popCount);
        } else {
            gPendingRecordList[gPendingListCount] = &gResourceHandleTable[mtxHandleIdx];
            gPendingListCount++;
            if (i == 0) {
                gResourceHandleTable[mtxHandleIdx] = gfxMatrixHandleCreate(gResourceDataBase[mtxHandleIdx].m);
            } else {
                gResourceHandleTable[mtxHandleIdx] = gfxAddMatrixCmd(gResourceDataBase[mtxHandleIdx].m, 1);
            }
        }
        matrixDepth++;
        if (isVisible) {
            if (node->hasLookat) {
                uvGfxAddLookat(gResourceDataBase[mtxHandleIdx].m);
            }
            for (j = 0; j < node->stateCount; j++) {
                if (entity->flags & 0x20) {
                    savedWord0 = node->states[j].w[0];
                    node->states[j].w[0] |= 0x10000000;
                    emitGfxStateDl(&node->states[j]);
                    node->states[j].w[0] = savedWord0;
                } else {
                    emitGfxStateDl(&node->states[j]);
                }
            }
        }
        if (i + 1 == lod->nodeCount) {
            break;
        }
        popCount = lod->nodes[i].depth - lod->nodes[i + 1].depth;
        for (j = 0; j <= popCount; j++) { gfxPopMatrix(); matrixDepth--; }
    }
    for (i = 0; i < matrixDepth; i++) {
        gfxPopMatrix();
    }
    if (entity->postDraw != NULL) {
        entity->postDraw(entity->postArg);
    }
}
