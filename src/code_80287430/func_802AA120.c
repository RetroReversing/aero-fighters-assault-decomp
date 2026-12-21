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
M2C_UNK destroyVehicle(void *, M2C_UNK);             /* extern */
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

/* Game destructor: tears down the current stage and every subsystem, then frees the game object when flags & 1 is set. */ void func_802AA120(u8 *game, s32 flags) {
    void *stageOps;
    u8 *stage;

    if (game != NULL) {
        teardownStageState();
        debugPrintf(&D_80326048);
        do { stage = M2C_FIELD(game, M2C_UNK **, 0x65FC); } while (0);
        stageOps = M2C_FIELD(stage, M2C_UNK **, 0x6C);
        M2C_FIELD(stageOps, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(stageOps, s16 *, 0x50) + stage);
        M2C_FIELD(game, M2C_UNK **, 0x65FC) = NULL;
        func_80308F34(game + 0x70F8, 2);
        func_802BBE2C(game + 0x6368, 2);
        destroyVehicle(game + 0x4E3C, 2);
        func_802BBE2C(game + 0x4B88, 2);
        destroyVehicle(game + 0x365C, 2);
        func_802E9ABC(game + 0x362C, 2);
        func_8029DD84(game + 0x3570, 2);
        func_802FBF30(game + 0x340C, 2);
        func_802FA5B8(game + 0x3350, 2);
        func_802CD3C8(game + 0x32BC, 2);
        if (game != (void *)-0x3230) {
            func_80302F24(game + 0x3288, 2);
        }
        func_80302DF4(game + 0x3228, 2);
        func_80301ED8(game + 0x8F4, 2);
        func_802F7148(game + 0x6D0, 2);
        func_803035E0(game + 0x6B8, 2);
        func_8028DF00(game + 0x78, 2);
        func_802F9618(game + 0x10, 2);
        if (flags & 1) {
            SystemHeap_Free(game);
        }
    }
}

