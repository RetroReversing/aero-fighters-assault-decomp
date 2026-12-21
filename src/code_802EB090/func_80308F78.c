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
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
s32 allocEntityId();                                /* extern */
M2C_UNK scaleMatrix(void *, f32, f32, f32);       /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_8032AA34;
extern M2C_UNK D_8032AA48;
extern M2C_UNK D_8032AA68;
extern s32 gSlotBase;
extern f32 D_80346590;
extern f32 D_80346594;

/* Per-part display object: slot base, local matrix, position and scale, and the uvDobj id it owns. */
typedef struct PartObj {
    s32 slotBase;
    f32 mtx[16];
    f32 posX;
    f32 posY;
    f32 scale;
    unsigned char pad50[12];
    f32 timer;
    s8 active;
    unsigned char pad61[3];
    s32 objId;
} PartObj;

/* Initialises a part object: identity matrix, allocates its uvDobj with model 0xA0, and sets position and scale 0.075. */
void func_80308F78(PartObj *part, f32 x, f32 y) {
    part->slotBase = (s32)gSlotBase;
    math_mtx4Identity(part->mtx);
    part->objId = allocEntityId();
    if (part->objId == 0xFFFF) {
        debugPrintf((&D_8032AA34), &D_8032AA48, &D_8032AA68, 0x43);
    }
    uvDobjSetModel(part->objId, 0xA0);
    uvDobjSetFlags(part->objId, 2);
    part->posX = x;
    part->posY = y;
    part->scale = (f32)D_80346594;
    part->active = 1;
    part->timer = 0.0f;
    scaleMatrix(part->mtx, 0.075f, 0.075f, 0.075f);
}
