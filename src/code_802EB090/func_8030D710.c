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

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, void *);        /* extern */
s32 allocEntityId();                                /* extern */
s32 func_80223E1C(M2C_UNK);                         /* extern */
M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */

/* Loads the boss level data, creates the boss's drawable object (model 0x52) at (0, 0, 500) with an identity matrix, then loads level 9 if the first check fails. */ void func_8030D710(void *boss) {
    void *partMtx;

    loadLevelDs(5);
    M2C_FIELD(boss, s32 *, 0x70) = allocEntityId();
    uvDobjSetModel(M2C_FIELD(boss, s32 *, 0x70), 0x52);
    partMtx = (unsigned char *) boss + 0x74;
    math_mtx4Identity(partMtx);
    M2C_FIELD(boss, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(boss, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(boss, f32 *, 0xAC) = 500.0f;
    getEntityPartMatrix(M2C_FIELD(boss, s32 *, 0x70), 0, partMtx);
    if (func_80223E1C(0) == 0) {
        loadLevelDs(9);
    }
}

