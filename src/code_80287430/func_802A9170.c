#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK resetGameMemory();                            /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK setObjStatus(void *, M2C_UNK);             /* extern */
M2C_UNK clearObjectLists(void *);                      /* extern */
extern M2C_UNK D_80325FB0;
extern M2C_UNK D_80325FF0;
extern M2C_UNK D_80326004;
extern M2C_UNK D_8032601C;
extern void *gSlotBase;
extern s32 gPoolBytesUsed;

/* Destroys the active game object and its vtable-driven state, clears the object lists, resets game memory, reloads the level data and zeroes the stage's remaining state. */ void func_802A9170(u8 *stage) {
    void *gameVtbl;
    void *gameVtbl2;
    u8 *game;
    u8 *game2;

    game = M2C_FIELD(stage, M2C_UNK **, 0x65FC);
    { u8 *__fence_temp_v1; do { __fence_temp_v1 = game; } while (0); gameVtbl = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x6C); }
    M2C_FIELD(gameVtbl, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(gameVtbl, s16 *, 0x50) + game);
    do { game2 = M2C_FIELD(stage, M2C_UNK **, 0x65FC); } while (0);
    gameVtbl2 = M2C_FIELD(game2, M2C_UNK **, 0x6C);
    M2C_FIELD(gameVtbl2, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(gameVtbl2, s16 *, 8) + game2, 2);
    M2C_FIELD(stage, M2C_UNK **, 0x65FC) = NULL;
    clearObjectLists(stage);
    if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
        debugPrintf(&D_80325FB0, &D_80325FF0);
    }
    debugPrintf(&D_80326004, &D_8032601C);
    resetGameMemory();
    loadLevelDs(0x14);
    gPoolBytesUsed = 0;
    setObjStatus(stage + 0x3570, 0);
    M2C_FIELD(stage, s8 *, 0x3627) = 0;
}

