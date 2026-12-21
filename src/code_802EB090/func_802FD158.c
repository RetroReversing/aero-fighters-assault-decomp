#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

M2C_UNK gfxSetRenderMode(M2C_UNK, s16);                /* extern */

/* Picks the render mode for the object's current state (offset 0x84). flag selects the variant for each state. */
void func_802FD158(void *obj, s16 flag) {
    M2C_UNK renderMode;

    switch (M2C_FIELD(obj, s16 *, 0x84)) {
    case 1:
        if (flag != 0) {
            renderMode = 0x9E;
        } else {
            renderMode = 0xA3;
        }
        break;
    case 2:
        if (flag != 0) {
            renderMode = 0xA7;
        } else {
            renderMode = 0xA6;
        }
        break;
    case 3:
        if (flag != 0) {
            renderMode = 0x9B;
        } else {
            renderMode = 0x9A;
        }
        break;
    case 4:
        if (flag != 0) {
            renderMode = 0x9C;
        } else {
            renderMode = 0xA1;
        }
        break;
    case 10:
        if (flag != 0) {
            renderMode = 0x9D;
        } else {
            renderMode = 0xA2;
        }
        break;
    case 11:
        if (flag != 0) {
            renderMode = 0x9F;
        } else {
            renderMode = 0xA4;
        }
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
    case 13:
        if (flag != 0) {
            renderMode = 0x9B;
        } else {
            renderMode = 0x9A;
        }
        break;
    default:
        if (flag != 0) {
            renderMode = 0x9B;
        } else {
            renderMode = 0x9A;
        }
        break;
    }
    gfxSetRenderMode(renderMode, flag);
}
