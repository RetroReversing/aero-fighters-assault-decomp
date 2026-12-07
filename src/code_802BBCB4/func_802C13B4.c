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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8021F35C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F4E4();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80223108(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, s32, M2C_UNK);     /* extern */

void func_802C13B4(u8 *arg0) {
    char sp30[0x40];

    func_8022331C();
    func_802233EC(0xE20000);
    func_8022342C(0x100000);
    copy_matrix(sp30, arg0 + 0xC);
    func_802D0154(sp30, M2C_FIELD(arg0, s32 *, 0x130), 0x7A);
    func_802D0154(sp30, M2C_FIELD(arg0, s32 *, 0x134), 0x78);
    func_8022A210(sp30, 0x3FC00000, M2C_FIELD(arg0, s32 *, 0x108), 0x3F800000);
    func_80223108(sp30);
    func_80223468(0x1CE);
    func_8021F4E4();
    func_8021F35C(-2, 1, 0, 0, 0xAA0, 0xFF, 0xFF, 0x7F, 0xFF);
    func_8021F35C(-2, 0, 0, 0, 0, 0xFF, 0xFF, 0x7F, 0xFF);
    func_8021F35C(2, 0, 0, 0x600, 0, 0xFF, 0x40, 0x40, 0xFF);
    func_8021F35C(2, 1, 0, 0x600, 0xAA0, 0xFF, 0x40, 0x40, 0xFF);
    func_8021FCD0();
    func_802230E4();
    func_8022337C();
}

