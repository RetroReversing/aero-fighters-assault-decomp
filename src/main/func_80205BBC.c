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

void func_8020670C(void *, void *);
void copy_matrix(void *, void *);
s32 func_80231C58();
extern u8 *D_8025BEA0;
extern char D_80280BEE[];

void func_80205BBC(s32 arg0, void *arg1) {
    if (func_80231C58(arg0, "CHAN_NCHANS", D_80280BEE) == 0) {
        u8 *temp_v0 = ((arg0 * 0x2D8) + D_8025BEA0);
        copy_matrix(temp_v0 + 0x88, arg1);
        func_8020670C(temp_v0 + 0xC8, arg1);
        M2C_FIELD(temp_v0, f32 *, 0x108) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
        M2C_FIELD(temp_v0, f32 *, 0x10C) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
        M2C_FIELD(temp_v0, f32 *, 0x110) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
        M2C_FIELD(temp_v0, f32 *, 0x114) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(temp_v0, f32 *, 0x118) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
        M2C_FIELD(temp_v0, f32 *, 0x11C) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    }
}

