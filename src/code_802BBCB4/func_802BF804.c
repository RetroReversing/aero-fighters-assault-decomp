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
M2C_UNK func_802C4950(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK func_802D6644(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031426C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031731C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031DCE0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80341930;

void func_802BF804(u8 *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    void *temp_v0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x1A0) = &D_80341930;
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 4));
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xE10);
        if (temp_a0 != 0xFFFF) {
            func_8021BAE0(temp_a0);
        }
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xE0C);
        if (temp_a0_2 != 0xFFFF) {
            func_8021BAE0(temp_a0_2);
        }
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0xE14);
        if (temp_a0_3 != 0xFFFF) {
            func_8021BAE0(temp_a0_3);
        }
        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0xE18);
        if (temp_a0_4 != 0xFFFF) {
            func_8021BAE0(temp_a0_4);
        }
        temp_a0_5 = M2C_FIELD(arg0, s32 *, 0xE1C);
        if (temp_a0_5 != 0xFFFF) {
            func_8021BAE0(temp_a0_5);
        }
        temp_a0_6 = M2C_FIELD(arg0, s32 *, 0xF20);
        if (temp_a0_6 != 0xFFFF) {
            func_8021BAE0(temp_a0_6);
        }
        temp_a0_7 = M2C_FIELD(arg0, s32 *, 0xF24);
        if (temp_a0_7 != 0xFFFF) {
            func_8021BAE0(temp_a0_7);
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xED8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + arg0 + 0xE28, 0.0f);
        func_8031DCE0(arg0 + 0xE28, 2);
        func_802C4950(arg0 + 0xC74, 2);
        func_802C4950(arg0 + 0xAE0, 2);
        func_802C4950(arg0 + 0x94C, 2);
        func_802C4950(arg0 + 0x7B8, 2);
        func_802C4950(arg0 + 0x624, 2);
        func_802C4950(arg0 + 0x490, 2);
        func_8031426C(arg0 + 0x2F0, 2);
        func_802D6644(arg0 + 0x1A4, 2);
        func_8031731C(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

