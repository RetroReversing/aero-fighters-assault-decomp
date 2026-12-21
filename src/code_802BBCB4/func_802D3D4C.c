#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);        /* extern */
extern f32 D_80342F20;

/* Undoes the part's stored X/Y/Z rotations on its matrix at +0x2C, stores the new Z angle (degrees converted to radians) and reapplies all three rotations. */ void func_802D3D4C(void *part, f32 angleDeg) {
    f32 angleRad;
    void *mtx;

    mtx = (unsigned char *) part + 0x2C;
    mtxRotateAxis(mtx, -M2C_FIELD(part, f32 *, 0x28), 0x79);
    mtxRotateAxis(mtx, -M2C_FIELD(part, f32 *, 0x24), 0x78);
    mtxRotateAxis(mtx, -M2C_FIELD(part, f32 *, 0x20), 0x7A);
    angleRad = D_80342F20 * angleDeg;
    M2C_FIELD(part, f32 *, 0x20) = angleRad;
    mtxRotateAxis(mtx, angleRad, 0x7A);
    mtxRotateAxis(mtx, M2C_FIELD(part, f32 *, 0x24), 0x78);
    mtxRotateAxis(mtx, M2C_FIELD(part, f32 *, 0x28), 0x79);
}

