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
M2C_UNK destroySubObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK releaseTurretPartObj(void *, M2C_UNK);             /* extern */
M2C_UNK destroySubObjectAndFree(void *, M2C_UNK);             /* extern */
M2C_UNK teardownObjBase(void *, M2C_UNK);             /* extern */
M2C_UNK destroyOwnedSubObjAndFree(void *, M2C_UNK);             /* extern */
extern M2C_UNK gObjectVtable;

/* Tears down a turret mount: unregisters its display objects (0xFFFF means none), clears its sub-objects, and frees the struct if freeFlags bit 0 is set. */ void func_802BF804(u8 *self, s32 freeFlags) {
    s32 dobjId;
    s32 dobjId2;
    s32 dobjId3;
    s32 dobjId4;
    s32 dobjId5;
    s32 dobjId6;
    s32 dobjId7;
    void *subObj;

    if (self != NULL) {
        M2C_FIELD(self, M2C_UNK **, 0x1A0) = &gObjectVtable;
        uvDobjFreeId(M2C_FIELD(self, s32 *, 4));
        dobjId = M2C_FIELD(self, s32 *, 0xE10);
        if (dobjId != 0xFFFF) {
            uvDobjFreeId(dobjId);
        }
        dobjId2 = M2C_FIELD(self, s32 *, 0xE0C);
        if (dobjId2 != 0xFFFF) {
            uvDobjFreeId(dobjId2);
        }
        dobjId3 = M2C_FIELD(self, s32 *, 0xE14);
        if (dobjId3 != 0xFFFF) {
            uvDobjFreeId(dobjId3);
        }
        dobjId4 = M2C_FIELD(self, s32 *, 0xE18);
        if (dobjId4 != 0xFFFF) {
            uvDobjFreeId(dobjId4);
        }
        dobjId5 = M2C_FIELD(self, s32 *, 0xE1C);
        if (dobjId5 != 0xFFFF) {
            uvDobjFreeId(dobjId5);
        }
        dobjId6 = M2C_FIELD(self, s32 *, 0xF20);
        if (dobjId6 != 0xFFFF) {
            uvDobjFreeId(dobjId6);
        }
        dobjId7 = M2C_FIELD(self, s32 *, 0xF24);
        if (dobjId7 != 0xFFFF) {
            uvDobjFreeId(dobjId7);
        }
        subObj = M2C_FIELD(self, M2C_UNK **, 0xED8);
        M2C_FIELD(subObj, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(subObj, s16 *, 0x50) + self + 0xE28, 0.0f);
        destroyOwnedSubObjAndFree(self + 0xE28, 2);
        destroySubObject(self + 0xC74, 2);
        destroySubObject(self + 0xAE0, 2);
        destroySubObject(self + 0x94C, 2);
        destroySubObject(self + 0x7B8, 2);
        destroySubObject(self + 0x624, 2);
        destroySubObject(self + 0x490, 2);
        destroySubObjectAndFree(self + 0x2F0, 2);
        releaseTurretPartObj(self + 0x1A4, 2);
        teardownObjBase(self, 0);
        if (freeFlags & 1) {
            SystemHeap_Free(self);
        }
    }
}

