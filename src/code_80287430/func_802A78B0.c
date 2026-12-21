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

M2C_UNK mtxTranslateBy(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_8022A614(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8031762C(void *, void *, void *);      /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

void func_802A78B0(u8 *arg0) {
    
    
    
    
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1;
    u8 *__fence_temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0x65B4) == 0xD) {
      char spE8[0x30];
      u8 spA8[0x40];
        math_mtx4Identity(spA8);
        mtxTranslateBy(spA8, M2C_FIELD(arg0, s32 *, 0x4E2C), M2C_FIELD(arg0, s32 *, 0x4E30), M2C_FIELD(arg0, s32 *, 0x4E34));
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x4FDC);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0 + 0x4E3C, spE8);
        func_8022A614(arg0 + 0x65B8, spE8, spA8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4E18) == 0xD) {
      u8 sp64[0x44];
      u8 sp24[0x40];
        math_mtx4Identity(sp24);
        mtxTranslateBy(sp24, M2C_FIELD(arg0, s32 *, 0x4E20), M2C_FIELD(arg0, s32 *, 0x4E24), M2C_FIELD(arg0, s32 *, 0x4E28));
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x4E1C);
        {  do { __fence_temp_v1 = temp_v1; } while (0); temp_v0_2 = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x1A0); }
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_2, s16 *, 0x60) + temp_v1, sp64);
        func_8022A614(arg0 + 0x4DD4, sp64, sp24);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4E18) != 0xD) {
        func_8031762C(M2C_FIELD(arg0, M2C_UNK **, 0x4E1C), arg0 + 0x4DD4, arg0 + 0x4E18);
    }
}

