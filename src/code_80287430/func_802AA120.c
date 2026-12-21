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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
M2C_UNK func_8028DF00(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029DD84(void *, M2C_UNK);             /* extern */
M2C_UNK teardownStageState();                            /* extern */
M2C_UNK func_802BBE2C(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK func_802CD3C8(void *, M2C_UNK);             /* extern */
M2C_UNK func_802E4394(void *, M2C_UNK);             /* extern */
M2C_UNK func_802E9ABC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802F7148(void *, M2C_UNK);             /* extern */
M2C_UNK func_802F9618(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FA5B8(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FBF30(void *, M2C_UNK);             /* extern */
M2C_UNK func_80301ED8(void *, M2C_UNK);             /* extern */
M2C_UNK func_80302DF4(void *, M2C_UNK);             /* extern */
M2C_UNK func_80302F24(void *, M2C_UNK);             /* extern */
M2C_UNK func_803035E0(void *, M2C_UNK);             /* extern */
M2C_UNK func_80308F34(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80326048;

void func_802AA120(u8 *arg0, s32 arg1) {
    void *temp_v0;
    u8 *temp_v1;

    if (arg0 != NULL) {
        teardownStageState();
        debugPrintf(&D_80326048);
        do { temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC); } while (0);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + temp_v1);
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
        func_80308F34(arg0 + 0x70F8, 2);
        func_802BBE2C(arg0 + 0x6368, 2);
        func_802E4394(arg0 + 0x4E3C, 2);
        func_802BBE2C(arg0 + 0x4B88, 2);
        func_802E4394(arg0 + 0x365C, 2);
        func_802E9ABC(arg0 + 0x362C, 2);
        func_8029DD84(arg0 + 0x3570, 2);
        func_802FBF30(arg0 + 0x340C, 2);
        func_802FA5B8(arg0 + 0x3350, 2);
        func_802CD3C8(arg0 + 0x32BC, 2);
        if (arg0 != (void *)-0x3230) {
            func_80302F24(arg0 + 0x3288, 2);
        }
        func_80302DF4(arg0 + 0x3228, 2);
        func_80301ED8(arg0 + 0x8F4, 2);
        func_802F7148(arg0 + 0x6D0, 2);
        func_803035E0(arg0 + 0x6B8, 2);
        func_8028DF00(arg0 + 0x78, 2);
        func_802F9618(arg0 + 0x10, 2);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

