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

s32 debugPrintf();
s32 approxPosDistance();
void *func_80318350();
extern char D_8032BAC0[];
extern char D_8032BAD4[];
extern char D_8032BAE8[];
extern char D_8032BAFC[];

void func_80318544(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp68[16];
    s32 sp28[16];
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    if (arg1 == 0) {
        debugPrintf(D_8032BAC0, D_8032BAD4);
        *(s32 *)NULL = 0x29A;
    }
    if (arg2 == 0) {
        debugPrintf(D_8032BAE8, D_8032BAFC);
        *(s32 *)NULL = 0x29A;
    }
    temp_v0 = func_80318350(arg1);
    temp_v1 = M2C_FIELD(temp_v0, s32 **, 0xD8);
    M2C_FIELD(temp_v1, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0, sp68);
    temp_v0_2 = func_80318350(arg2);
    temp_v1_2 = M2C_FIELD(temp_v0_2, s32 **, 0xD8);
    M2C_FIELD(temp_v1_2, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(temp_v1_2, s16 *, 0x10) + temp_v0_2, sp28);
    approxPosDistance(sp68, sp28);
}

