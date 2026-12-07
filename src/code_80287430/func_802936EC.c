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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
s32 func_8021E83C(M2C_UNK *);                       /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
s32 func_802CE2E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80309D6C(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, u8); /* extern */
extern M2C_UNK D_8032396C;
extern M2C_UNK D_80323984;
extern M2C_UNK D_8032399C;
extern M2C_UNK D_803239A8;
extern M2C_UNK D_803239C0;

#define PRINT(x, y, s) do { func_8021E87C(x, y, s); } while (0)

void func_802936EC(void *arg0) {
    s32 x;

    func_80309D6C(0, 0, 0, 0xFF);
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x7C));
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x80));
    func_8021E66C(2);
    update_rgba(0xFF, 0xFF, 0xFF, M2C_FIELD(arg0, u8 *, 0x7B));
    PRINT(func_802CE2E0(&D_8032396C, 0, 0x140), 0x28, &D_8032396C);
    PRINT(0x50, 0x1E, &D_80323984);
    x = func_8021E83C(&D_80323984) + 0x55;
    PRINT(x, 0x1E, &D_8032399C);
    PRINT(0x55, 0x14, &D_803239A8);
    x = func_8021E83C(&D_803239A8) + 0x55;
    PRINT(x, 0x14, &D_803239C0);
    if (M2C_FIELD(arg0, f32 *, 0x8C) >= 254.0f) {
        f32 temp = M2C_FIELD(arg0, f32 *, 0x84);
        M2C_FIELD(arg0, s8 *, 0x9C) = 1;
        if (temp < 255.0f) {
            M2C_FIELD(arg0, f32 *, 0x84) = M2C_FIELD(arg0, f32 *, 0x84) + 3.0f;
        }
        func_80309D6C(0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x84));
    }
    func_8021EC9C();
}

