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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 copyStreamData();
s32 memsetBytes();
s32 initPoolConfigDefaults();
s32 initGameSystems();
extern char D_118690[];
extern char D_57D20[];
extern s8 gPoolInitFlag;
extern char D_803233C0[];
extern char D_80349530[];
extern s32 tickActorBursts;

/* Entry point of the main game thread: clears the BSS region, copies the initialised data from ROM, then initialises the pools and game systems. */ void func_80231630(s32 initArg) {
    memsetBytes(D_803233C0, 0, D_80349530 - D_803233C0);
    copyStreamData(&tickActorBursts, D_57D20, D_118690 - D_57D20);
    gPoolInitFlag = 0;
    initPoolConfigDefaults();
    initGameSystems(initArg);
}

