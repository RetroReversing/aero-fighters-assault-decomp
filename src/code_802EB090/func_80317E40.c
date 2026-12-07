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

s32 func_80231A24();
s32 func_802CF768();
void *func_80318350();
extern char D_8032B850[];
extern char D_8032B864[];

void func_80317E40(void *arg0, s32 arg1) {
    s32 sp68[16];
    s32 sp28[16];
    void *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    u8 *var_v1;

    var_v1 = M2C_FIELD(arg0, s32 **, 0xC);
    if (var_v1 == NULL) {
        func_80231A24(D_8032B850, D_8032B864, arg0);
        *(s32 *)NULL = 0x29A;
        var_v1 = M2C_FIELD(arg0, s32 **, 0xC);
    }
    temp_v0 = M2C_FIELD(var_v1, s32 **, 0xD8);
    M2C_FIELD(temp_v0, s32 (**)(void *, s32 *, void *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + var_v1, sp68, arg0);
    temp_v0_2 = func_80318350(arg1);
    temp_v1 = M2C_FIELD(temp_v0_2, s32 **, 0xD8);
    M2C_FIELD(temp_v1, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_2, sp28);
    func_802CF768(sp68, sp28);
}

