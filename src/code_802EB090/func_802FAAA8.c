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
extern M2C_UNK D_80328F70;
extern M2C_UNK D_80328FB0;
extern M2C_UNK D_80328FD0;
extern M2C_UNK D_80328FE8;
extern void *gSlotBase;

/* Releases everything an object owns: its dobj ids, its sprite slots, and the shared state it points at, then resets the object's stored index. */ void func_802FAAA8(void *obj) {
char *__repair_addr;

    s32 off;
    u8 *slot;

    uvDobjFreeId(M2C_FIELD(obj, s32 *, 0x10));
    off = 0;
    slot = obj;
    do {
        uvDobjFreeId(M2C_FIELD(slot, s32 *, 0x14));
        off += 4;
        slot += 4;
    } while (off != 0x18);
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0x48));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0xA0));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0xA4));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0xA8));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0xAC));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0xB0));
    func_802CFEC0(0);
    resetSlotPair((s32)M2C_FIELD(obj, s32 *, 0) + 0x10);
    if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
        debugPrintf(&D_80328F70, &D_80328FB0);
    }
    debugPrintf(&D_80328FD0, &D_80328FE8);
    resetGameMemory();
    loadLevelDs(0x14);
__repair_addr = (char *)(M2C_FIELD(obj, M2C_UNK **, 0));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
}

