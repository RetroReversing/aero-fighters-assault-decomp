#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

s32 debugPrintf();
extern void *chanState;
extern char sUvSobjGetBoxModelUndefinedMsg[];

/* Returns the bounds block for model modelId (min/max x, y, z floats), or 0 with a debug message if the model is not loaded. */
s32 func_80211650(s32 modelId) {
    void *model;

    model = *(s32 *)(M2C_FIELD(chanState, s32 *, 0x1C) + (modelId * 4));
    if (model == NULL) {
        debugPrintf(sUvSobjGetBoxModelUndefinedMsg, modelId);
        return 0;
    }
    return *M2C_FIELD(model, s32 **, 8) + 8;
}

