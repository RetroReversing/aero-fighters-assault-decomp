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

s32 uvDobjAllocId(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_802D5068(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void uvDobjSetModel(s32, s32);                /* extern */
void uvDobjSetFlags(s32, s32);                /* extern */
void debugPrintf(s32 *, s32 *, s32 *, s32); /* extern */
s32 initWeaponMount(void *, s32, f32 *, s32); /* extern */
s32 mtxRotateAxis(f32 *, s32, s32);     /* extern */
f32 func_803096D8(float, s32, s32);       /* extern */
extern u8 D_80326874[];
extern s32 sNoModelAssertExpr;
extern s32 sHvrTankFileName;

typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
/* Sets up a hover tank actor: allocates its model object, attaches the two vtable-driven sub-objects and three weapon mounts, and starts its idle motion. */ void func_802BD30C(u8 *hvrTank) {
    f32 mtx[16];

    if (((*(s32 *)((s8 *)hvrTank + 4)) = uvDobjAllocId()) == 0xFFFF) {
        debugPrintf(D_80326874, &sNoModelAssertExpr, &sHvrTankFileName, 0x42);
    }
    uvDobjSetModel((*(s32 *)((s8 *)hvrTank + 4)), 0x7F);
    uvDobjSetFlags((*(s32 *)((s8 *)hvrTank + 4)), 3);
    (*(s32 **)((s8 *)hvrTank + 0xC)) = hvrTank + 0x1A4;
    (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[4].fn(hvrTank + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[4].off, 1);
    (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[20].fn(hvrTank + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[20].off, (*(s32 *)((s8 *)hvrTank + 4)));
    (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[19].fn(hvrTank + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x27C))[19].off, 0x40A00000);
    func_802D2774(hvrTank + 0x1A4, 1U);
    func_802D5068(hvrTank + 0x1A4, 20.0f);
    (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x1A0))[22].fn(hvrTank + (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x1A0))[22].off, 5);
    (*(f32 *)((s8 *)hvrTank + 0x44)) = 7.0f;
    func_80318E00(hvrTank, func_803096D8(128.0f, 5, 1));
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 10.0f, 10.0f);
    initWeaponMount((hvrTank + 0x364), 0x2E, mtx, 5);
    setMountYawRange(hvrTank + 0x364, 120.0f);
    setMountPitchRange(hvrTank + 0x364, 80.0f);
    setMountRollRange(hvrTank + 0x364, 5.0f);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, -18.5f, 7.1f);
    mtxRotateAxis(mtx, 0x40490FE0, 0x7A);
    initWeaponMount(hvrTank + 0x4F8, 0x2E, mtx, 5);
    setMountYawRange(hvrTank + 0x4F8, 160.0f);
    setMountPitchRange(hvrTank + 0x4F8, 80.0f);
    setMountRollRange(hvrTank + 0x4F8, 5.0f);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, -15.0f, 15.0f);
    mtxRotateAxis(mtx, 0x40490FE0, 0x7A);
    initWeaponMount(hvrTank + 0x68C, 0x30, mtx, 5);
    setMountYawRange(hvrTank + 0x68C, 15.0f);
    setMountPitchRange(hvrTank + 0x68C, 60.0f);
    setMountRollRange(hvrTank + 0x68C, 7.0f);
    (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x1A0))[23].fn(hvrTank + (*(M2C_VTableEntry **)((s8 *)hvrTank + 0x1A0))[23].off, 0x19);
}

