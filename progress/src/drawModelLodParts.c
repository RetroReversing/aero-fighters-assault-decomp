typedef union { s32 w[16]; s64 align; } FMtx;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { u32 w0; u32 w1; } DLCmd;
typedef struct { u8 pad[0x10]; } DrawState;
typedef struct {
    DrawState *states;
    u8 stateCount;
    u8 unk5;
    u8 depth;
    u8 flags;
    u8 pad8[0x18];
    u8 hasLookat;
    u8 pad21[3];
} ModelPart;
typedef struct { ModelPart *parts; u8 partCount; } ModelLod;
typedef struct { u8 pad0[8]; ModelLod *lods; } Model;
typedef struct {
    u8 pad0[4];
    FMtx *mtx;
    s32 *slots;
    u8 padC[0x10];
    s32 hidden;
} DrawObj;

void gfxPopMatrix(void);
void mtxFixedToFloat(Mtx4 *, FMtx);
void uvGfxAddLookat(Mtx4 *);
void emitGfxStateDl(DrawState *);
s32 queueMatrixCmd(FMtx, u8);
extern DLCmd *gDisplayListPtr;
extern s32 gPendingListCount;
extern s32 **gPendingRecordList;

// Draws one LOD of a model: walks its parts, pushing and popping matrices by part depth, queues each part's matrix and state display lists, and adds lookat for parts that need it.
void drawModelLodParts(DrawObj *obj, Model *model, u8 lodIndex, Mtx4 *offset) {
    ModelLod *lodParts;
    ModelPart *curPart;
    s32 partIdx;
    s32 k;
    s32 matrixDepth;
    s32 isVisible;
    s32 popCount;
    Mtx4 partMtx;
    DLCmd *cmd;

    lodParts = &model->lods[lodIndex];
    matrixDepth = 0;
    for (partIdx = 0; partIdx < lodParts->partCount; partIdx++) {
        curPart = &lodParts->parts[partIdx];
        if ((obj->hidden & (1 << partIdx)) || (curPart->flags & 1)) {
            isVisible = 0;
        } else {
            isVisible = 1;
        }
        if (!isVisible && (curPart->flags & 2)) {
            if (partIdx < lodParts->partCount - 1) {
                popCount = lodParts->parts[partIdx].depth - lodParts->parts[partIdx + 1].depth;
                for (k = 0; k < popCount; k++) {
                    gfxPopMatrix();
                    matrixDepth--;
                }
            }
            continue;
        }
        matrixDepth++;
        if (obj->slots[partIdx] != 0) {
            cmd = gDisplayListPtr++;
            cmd->w0 = 0x01040040;
            cmd->w1 = obj->slots[partIdx];
        } else {
            gPendingRecordList[gPendingListCount] = &obj->slots[partIdx];
            gPendingListCount++;
            obj->slots[partIdx] = queueMatrixCmd(obj->mtx[partIdx], 1);
        }
        if (isVisible) {
            if (curPart->hasLookat) {
                mtxFixedToFloat(&partMtx, obj->mtx[partIdx]);
                partMtx.m[3][0] += offset->m[3][0];
                partMtx.m[3][1] += offset->m[3][1];
                partMtx.m[3][2] += offset->m[3][2];
                uvGfxAddLookat(&partMtx);
            }
            for (k = 0; k < curPart->stateCount; k++) {
                emitGfxStateDl(&curPart->states[k]);
            }
        }
        if (partIdx + 1 == lodParts->partCount) {
            break;
        }
        popCount = lodParts->parts[partIdx].depth - lodParts->parts[partIdx + 1].depth;
        matrixDepth -= popCount + 1;
        for (k = 0; k <= popCount; k++) {
            gfxPopMatrix();
        }
    }
    for (partIdx = 0; partIdx < matrixDepth; partIdx++) {
        gfxPopMatrix();
    }
}
