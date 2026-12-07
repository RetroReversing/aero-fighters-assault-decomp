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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205EBC(M2C_UNK, s32);                /* extern */
M2C_UNK func_80224CA8();             /* extern */
M2C_UNK func_8028FB04(void *);                      /* extern */
M2C_UNK func_8029025C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8030A92C();                            /* extern */
extern void *D_8032AA74;

s32 func_80293D98(void *arg0, M2C_UNK arg1) {
    u8 *sp24;
    void *temp_a0;

    sp24 = D_8032AA74;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x10;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    func_80224CA8(0x51, arg0);
    func_8030A92C();
    func_80224CA8(0x15);
    func_80224CA8(8);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80205AA0(0, 3);
    func_80205EBC(0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(sp24, s32 *, 0x7168) = 0xD;
    func_80205E0C(0, 0xD);
    temp_a0 = sp24 + 0x78;
    func_8029025C(temp_a0, 2);
    func_8028FB04(temp_a0);
    return 1;
}

