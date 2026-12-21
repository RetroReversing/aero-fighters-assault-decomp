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

void func_8020670C(void *, void *);
void mtxCopy(void *, void *);
s32 uvSysPropsCheckCapacity();
extern u8 *chanRecords;
extern char chanCount[];

/* Stores the source matrix, its transform, and the position/scale values for channel chanIndex in chanRecords, if the channel count check passes. */ void func_80205BBC(s32 chanIndex, void *src) {
    if (uvSysPropsCheckCapacity(chanIndex, "CHAN_NCHANS", chanCount) == 0) {
        u8 *chan = ((chanIndex * 0x2D8) + chanRecords);
        mtxCopy(chan + 0x88, src);
        func_8020670C(chan + 0xC8, src);
        M2C_FIELD(chan, f32 *, 0x108) = (f32) M2C_FIELD(src, f32 *, 0x30);
        M2C_FIELD(chan, f32 *, 0x10C) = (f32) M2C_FIELD(src, f32 *, 0x34);
        M2C_FIELD(chan, f32 *, 0x110) = (f32) M2C_FIELD(src, f32 *, 0x38);
        M2C_FIELD(chan, f32 *, 0x114) = (f32) M2C_FIELD(src, f32 *, 0x10);
        M2C_FIELD(chan, f32 *, 0x118) = (f32) M2C_FIELD(src, f32 *, 0x14);
        M2C_FIELD(chan, f32 *, 0x11C) = (f32) M2C_FIELD(src, f32 *, 0x18);
    }
}

