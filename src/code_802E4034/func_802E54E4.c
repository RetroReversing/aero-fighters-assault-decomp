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

M2C_UNK func_80317D20();                            /* extern */

void func_802E54E4(u8 *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    func_80317D20();
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, void *), 0xAC)(M2C_FIELD(temp_v0, s16 *, 0xA8) + arg0, (void *)0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0_2, s16 *, 0x50) + arg0 + 0x2B8, 0.0f);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0_3, s16 *, 0x50) + arg0 + 0x3A8, 0.0f);
}

