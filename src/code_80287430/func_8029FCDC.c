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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mtxCopy(void *, void *); /* matched callee */
/* Initializes a freshly pooled object: copies its matrix, sets position, scale, kind and default timers, and clears six 16-byte state slots. */ void func_8029FCDC(u8 *obj, void *matrix, f32 scale, f32 yPos, f32 xPos, f32 zPos, s32 kind) {
    s32 byteOffset;
    u8 *entry;

    mtxCopy(obj + 0x80, matrix);
    entry = obj;
    M2C_FIELD(entry, f32 *, 0x300) = scale;
    M2C_FIELD(entry, f32 *, 0x54) = yPos;
    byteOffset = 0;
    M2C_FIELD(entry, f32 *, 0x50) = xPos;
    M2C_FIELD(entry, f32 *, 0x58) = zPos;
    M2C_FIELD(entry, s32 *, 0x4C) = kind;
    M2C_FIELD(entry, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(entry, f32 *, 0x304) = 10.0f;
    M2C_FIELD(entry, s32 *, 0x30C) = 0;
    M2C_FIELD(entry, f32 *, 0x308) = 5.0f;
    __repair_rows: {
        byteOffset += 4;
        M2C_FIELD(entry, s32 *, 0xC0) = 0;
        M2C_FIELD(entry, s32 *, 0xC4) = 0;
        M2C_FIELD(entry, s32 *, 0xC8) = 0;
        M2C_FIELD(entry, s32 *, 0xCC) = 0;
        entry += 0x10;
    }
if (byteOffset != 0x18) goto __repair_rows;
}

