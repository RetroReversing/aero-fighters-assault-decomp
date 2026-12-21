#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 copy_matrix();
s32 debugPrintf();
extern void *gChanState;
extern char sUvModelGetPosModelUndefinedMsg[];
extern char sUvModelGetPosPartCountMsg[];

/* Copies part partIndex's matrix of model modelId into outMtx and divides its translation by the model's scale (model+0x20); logs and returns if the model or part is missing. */ void func_802116AC(s32 modelId, s32 partIndex, void *outMtx) {
    void *model;
    void *sp1C;

    model = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (modelId * 4));
    if (model == NULL) {
        debugPrintf(sUvModelGetPosModelUndefinedMsg, modelId);
        return;
    }
    if (partIndex >= (s32) M2C_FIELD(M2C_FIELD(model, void **, 8), u8 *, 4)) {
        debugPrintf(sUvModelGetPosPartCountMsg, partIndex, modelId);
        return;
    }
    sp1C = model;
    copy_matrix(outMtx, M2C_FIELD(model, s32 *, 0x14) + (partIndex << 6));
    M2C_FIELD(outMtx, f32 *, 0x30) = (f32) (M2C_FIELD(outMtx, f32 *, 0x30) / M2C_FIELD(model, f32 *, 0x20));
    M2C_FIELD(outMtx, f32 *, 0x34) = (f32) (M2C_FIELD(outMtx, f32 *, 0x34) / M2C_FIELD(model, f32 *, 0x20));
    M2C_FIELD(outMtx, f32 *, 0x38) = (f32) (M2C_FIELD(outMtx, f32 *, 0x38) / M2C_FIELD(model, f32 *, 0x20));
}

