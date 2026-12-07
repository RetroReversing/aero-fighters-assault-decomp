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

M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8029025C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A9B84(void *);                      /* extern */
void *func_802AED18(void *);                        /* extern */
extern M2C_UNK D_80326F18;
extern M2C_UNK D_80326F58;
extern M2C_UNK D_80326F78;
extern M2C_UNK D_80326F90;
extern void *D_8032AA74;
extern s8 D_8032AA80;

s32 func_802C9A30(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 *temp_s0;
    void *temp_v0;
    u8 *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v1;

    temp_s0 = D_8032AA74;
    if (M2C_FIELD(temp_s0, f32 *, 0x32A8) > 30.0f) {
        temp_v1 = M2C_FIELD(temp_s0, M2C_UNK **, 0x65FC);
        { u8 *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0 = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x6C); }
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + temp_v1);
        temp_v0_2 = func_802AED18(temp_s0);
        if (temp_v0_2 != NULL) {
            temp_v0_3 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_v0_3, s16 *, 8) + temp_v0_2, 3);
        }
        M2C_FIELD(temp_s0, s32 *, 0x65FC) = 0;
        if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
            func_80231A24(&D_80326F18, &D_80326F58);
        }
        func_80231A24(&D_80326F78, &D_80326F90);
        func_8022BD80();
        func_80224CA8(0x14);
        M2C_FIELD(temp_s0, s32 *, 0x32A4) = 0x1F;
        func_8029025C(temp_s0 + 0x78, 3);
        D_8032AA80 = 0x1F;
        func_802A9B84(temp_s0);
    }
    return 1;
}

