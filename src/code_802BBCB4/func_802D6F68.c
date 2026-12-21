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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void copy_matrix(void *, void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f32 randomUnitFloat();                                /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK startSoundEmitter(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern s32 gSlotBase;
extern f32 D_80343470;

/* Initialises an object's two linked parts: calls each part's vtable setup with fixed values, gives the first an identity matrix and the second a randomly rolled one, marks both active, and starts a sound from the slot base. */ /* Initialises an object's two linked parts: sets each part's spring rates, gives the first a randomly rolled matrix, marks both active, and starts the part sound from the slot base. */ void func_802D6F68(u8 *obj, void *pos) {
    f32 posCopy[4];
    f32 mtx[12];
    s32 slotBase;
    void *subObj;

    slotBase = gSlotBase;
    math_mtx4Identity((float *)mtx);
    posCopy[0] = M2C_FIELD(pos, f32 *, 0x30);
    posCopy[1] = M2C_FIELD(pos, f32 *, 0x34);
    posCopy[2] = M2C_FIELD(pos, f32 *, 0x38);
    subObj = M2C_FIELD(obj, M2C_UNK **, 0xB0);
    do { M2C_FIELD(subObj, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)(M2C_FIELD(subObj, s16 *, 0x18) + obj, 0xBECCCCCD, pos); } while (0);
    subObj = M2C_FIELD(obj, M2C_UNK **, 0x308);
    M2C_FIELD(subObj, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(subObj, s16 *, 0x18) + obj + 0x258, 0xBF4CCCCD);
    copy_matrix(obj + 4, mtx);
    M2C_FIELD(obj, s8 *, 0xAC) = 1;
    { f32 roll = randomUnitFloat(); mtxRotateAxis((f32 *)mtx, D_80343470 * roll, 0x7A); }
    copy_matrix(obj + 0x25C, mtx);
    M2C_FIELD(obj, s8 *, 0x304) = 1;
    startSoundEmitter(slotBase + 0x8F4, obj + 0x34C, 0x13, func_80305E10(0x2710, 0), 0x38);
}

