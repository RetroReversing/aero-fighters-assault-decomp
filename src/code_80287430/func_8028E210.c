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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 allocEntityId(void); /* matched callee */
void func_802FA298(s32, f32 *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK math_mtx4Mult(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK mtxRotateAxis(f32 *, s32, M2C_UNK);         /* extern */
extern f32 D_80323614[];
extern f32 D_8032363C[];
extern u8 sGameMode;
extern f32 D_8033EF6C;
extern f32 D_8033EF70;
extern f32 D_8033EF74;
extern f32 D_8033EF78;

/* Sets up an actor's display object: picks its start and end offsets from the game-mode tables, allocates a dobj with model 0x55, and builds its transform from translation and two rotations. */ void func_8028E210(void *actor) {
    f32 rotZMtx[16];
    f32 transMtx[16];
    f32 rotXMtx[16];
    f32 baseMtx[16];
    s32 dobjId;

    if (sGameMode == 0x10) {
        M2C_FIELD(actor, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(actor, f32 *, 0xD0) = 0.0f;
        dobjId = sGameMode;
        M2C_FIELD(actor, f32 *, 0xD4) = D_80323614[dobjId];
        dobjId = sGameMode;
        M2C_FIELD(actor, f32 *, 0xD8) = D_8032363C[dobjId];
    } else {
        M2C_FIELD(actor, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(actor, f32 *, 0xD0) = 0.0f;
        dobjId = sGameMode;
        M2C_FIELD(actor, f32 *, 0xD4) = D_80323614[dobjId];
        dobjId = sGameMode;
        M2C_FIELD(actor, f32 *, 0xD8) = D_8032363C[dobjId];
    }
    M2C_FIELD(actor, s8 *, 0xC4) = 0;
    M2C_FIELD(actor, s8 *, 0x129) = 0;
    M2C_FIELD(actor, f32 *, 0x188) = 90.0f;
    dobjId = allocEntityId();
    M2C_FIELD(actor, s32 *, 0xC8) = dobjId;
    uvDobjSetModel(dobjId, 0x55);
    uvDobjSetFlags(M2C_FIELD(actor, s32 *, 0xC8), 0);
    math_mtx4Identity(transMtx);
    math_mtx4Identity(baseMtx);
    transMtx[12] = 0.0f;
    transMtx[13] = D_8033EF6C;
    transMtx[14] = 0.0f;
    func_802FA298(M2C_FIELD(actor, s32 *, 0) + 0x10, transMtx);
    math_mtx4Identity(rotZMtx);
    mtxRotateAxis(rotZMtx, M2C_FIELD(actor, s32 *, 0x108), 0x7A);
    math_mtx4Identity(rotXMtx);
    mtxRotateAxis(rotXMtx, M2C_FIELD(actor, s32 *, 0x104), 0x78);
    math_mtx4Mult(baseMtx, rotXMtx, rotZMtx);
    M2C_FIELD(actor, f32 *, 0xE8) = (f32) D_8033EF70;
    M2C_FIELD(actor, f32 *, 0xEC) = (f32) D_8033EF74;
    M2C_FIELD(actor, f32 *, 0xF0) = (f32) D_8033EF78;
    getEntityPartMatrix(M2C_FIELD(actor, s32 *, 0xC8), 0, baseMtx);
    M2C_FIELD(actor, s8 *, 0x30A) = 0;
}

