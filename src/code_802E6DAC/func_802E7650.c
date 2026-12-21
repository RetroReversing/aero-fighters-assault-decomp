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

void func_802C5350(void *, s32); /* matched callee */
void setObjLevelWeights(void *, u32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void setObjLevelSlot(void *, s32); /* matched callee */
f32 func_803096D8(f32, s32, M2C_UNK);               /* extern */
extern f32 D_80327BB4[];

/* Sets an object's level (levels 3 and 4 map to 1 and 2) and passes it to its two child objects and four sub-parts, then updates the object's scale from a per-level table. */ void func_802E7650(u8 *obj, s32 level) {
    s32 subLevel;
    u32 sp24;
    void *subObjA;
    void *subObjB;

    setObjLevelSlot(obj, level);
    if (level == 4) {
        subLevel = 2;
    } else if (level == 3) {
        subLevel = 1;
    } else {
        subLevel = level;
    }
    subObjA = M2C_FIELD(obj, M2C_UNK **, 0x770);
    if (subObjA != NULL) {
        sp24 = (u32) subLevel;
        setObjLevelWeights(subObjA, (u32) subLevel);
    }
    subObjB = M2C_FIELD(obj, M2C_UNK **, 0x774);
    if (subObjB != NULL) {
        setObjLevelWeights(subObjB, (u32) subLevel);
    }
    func_802C5350(obj + 0xEDC, M2C_FIELD(obj, s32 *, 0x14));
    func_802C5350(obj + 0x1070, M2C_FIELD(obj, s32 *, 0x14));
    func_802C5350(obj + 0x1204, M2C_FIELD(obj, s32 *, 0x14));
    func_802C5350(obj + 0x1398, M2C_FIELD(obj, s32 *, 0x14));
    func_80318E00(obj, func_803096D8(D_80327BB4[M2C_FIELD(obj, s32 *, 0x18)], M2C_FIELD(obj, s32 *, 0x14), 0));
}

