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

M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_80233D58(s32);                         /* extern */
M2C_UNK func_802CFEC0(M2C_UNK);                     /* extern */
M2C_UNK func_802FA1D4(s32);                         /* extern */
extern M2C_UNK D_80328F70;
extern M2C_UNK D_80328FB0;
extern M2C_UNK D_80328FD0;
extern M2C_UNK D_80328FE8;
extern void *D_8032AA74;

void func_802FAAA8(void *arg0) {
char *__repair_addr;

    s32 var_s0;
    u8 *var_s1;

    func_8021BAE0(M2C_FIELD(arg0, s32 *, 0x10));
    var_s0 = 0;
    var_s1 = arg0;
    do {
        func_8021BAE0(M2C_FIELD(var_s1, s32 *, 0x14));
        var_s0 += 4;
        var_s1 += 4;
    } while (var_s0 != 0x18);
    func_80233D58(M2C_FIELD(arg0, s32 *, 0x48));
    func_80233D58(M2C_FIELD(arg0, s32 *, 0xA0));
    func_80233D58(M2C_FIELD(arg0, s32 *, 0xA4));
    func_80233D58(M2C_FIELD(arg0, s32 *, 0xA8));
    func_80233D58(M2C_FIELD(arg0, s32 *, 0xAC));
    func_80233D58(M2C_FIELD(arg0, s32 *, 0xB0));
    func_802CFEC0(0);
    func_802FA1D4((s32)M2C_FIELD(arg0, s32 *, 0) + 0x10);
    if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
        func_80231A24(&D_80328F70, &D_80328FB0);
    }
    func_80231A24(&D_80328FD0, &D_80328FE8);
    func_8022BD80();
    func_80224CA8(0x14);
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
}

