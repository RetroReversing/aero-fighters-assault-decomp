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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK resetGameMemory();                            /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK clearSpriteSlot(s32);                         /* extern */
M2C_UNK func_802CFEC0(M2C_UNK);                     /* extern */
M2C_UNK resetSlotPair(s32);                         /* extern */
extern M2C_UNK D_803290EC;
extern M2C_UNK D_8032912C;
extern M2C_UNK D_8032914C;
extern M2C_UNK D_80329164;
extern void *gSlotBase;

/* Destroys the two-player select screen: clears its sprite slots and display IDs, resets its UI and game memory, reloads the level data and zeroes its status word. */ void func_802FC294(void *scene) {
char *__repair_addr;

    clearSpriteSlot(M2C_FIELD(scene, s32 *, 0xC));
    clearSpriteSlot(M2C_FIELD(scene, s32 *, 0x10));
    clearSpriteSlot(M2C_FIELD(scene, s32 *, 0x14));
    clearSpriteSlot(M2C_FIELD(scene, s32 *, 0x18));
    uvDobjFreeId(M2C_FIELD(scene, s32 *, 0x1C));
    uvDobjFreeId(M2C_FIELD(scene, s32 *, 0x20));
    resetSlotPair(M2C_FIELD(scene, s8 **, 0) + 0x10);
    func_802CFEC0(0);
    func_802CFEC0(1);
    if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
        debugPrintf(&D_803290EC, &D_8032912C);
    }
    debugPrintf(&D_8032914C, &D_80329164);
    resetGameMemory();
    loadLevelDs(0x14);
__repair_addr = (char *)(M2C_FIELD(scene, M2C_UNK **, 0));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
}

