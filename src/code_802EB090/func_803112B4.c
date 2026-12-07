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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80224CA8();             /* extern */
M2C_UNK func_8028E3B0(void *);                      /* extern */
M2C_UNK func_8030A92C();                            /* extern */

s32 func_803112B4(void *arg0, void *arg1) {
char *__repair_addr;

    M2C_FIELD(arg0, M2C_UNK **, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    do { do { do { func_80224CA8(0x2D); } while (0); } while (0); } while (0);
    func_8030A92C();
    func_80224CA8(0x3F);
    func_80224CA8(0x4E);
    func_80224CA8(0xA);
    func_80224CA8(0x26);
    func_80205AA0(0, 1);
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0x14));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = 3;
    func_80205E0C(0, 3);
    do { do { do { func_8028E3B0(M2C_FIELD(arg0, s8 **, 0x14) + 0x78); } while (0); } while (0); } while (0);
    return 1;
}

