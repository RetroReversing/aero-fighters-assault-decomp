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

M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8029E4CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B0AC4(void *);                      /* extern */
extern M2C_UNK D_80325FB0;
extern M2C_UNK D_80325FF0;
extern M2C_UNK D_80326004;
extern M2C_UNK D_8032601C;
extern void *D_8032AA74;
extern s32 D_803481C0;

void func_802A9170(u8 *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1;
    u8 *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
    { u8 *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0 = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x6C); }
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + temp_v1);
    do { temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC); } while (0);
    temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x6C);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_v0_2, s16 *, 8) + temp_v1_2, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
    func_802B0AC4(arg0);
    if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
        func_80231A24(&D_80325FB0, &D_80325FF0);
    }
    func_80231A24(&D_80326004, &D_8032601C);
    func_8022BD80();
    func_80224CA8(0x14);
    D_803481C0 = 0;
    func_8029E4CC(arg0 + 0x3570, 0);
    M2C_FIELD(arg0, s8 *, 0x3627) = 0;
}

