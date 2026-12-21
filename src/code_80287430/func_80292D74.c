#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void uvDobjSetModel(s32, s32);                /* extern */
void uvDobjSetFlags(s32, s32);                /* extern */
void initWeaponMount(void *, s32, f32 *, s32); /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);       /* extern */

typedef struct { s16 off; s16 pad; void (*fn)(); } VEnt;
/* Initializes a gun turret object: allocates its dobj, then sets up its weapon mount with aim limits and ranges. */ void func_80292D74(u8 *obj) {
    f32 mtx[16];
    void *mount;

    M2C_FIELD(obj, s32 *, 4) = uvDobjAllocId();
    uvDobjSetModel(M2C_FIELD(obj, s32 *, 4), 0x107);
    uvDobjSetFlags(M2C_FIELD(obj, s32 *, 4), 3);
    M2C_FIELD(obj, M2C_UNK **, 0xC) = (void *)(obj + 0x1A4);
    M2C_FIELD(obj, VEnt **, 0x27C)[4].fn(obj + 0x1A4 + M2C_FIELD(obj, VEnt **, 0x27C)[4].off, 1);
    M2C_FIELD(obj, VEnt **, 0x27C)[20].fn(obj + 0x1A4 + M2C_FIELD(obj, VEnt **, 0x27C)[20].off, M2C_FIELD(obj, s32 *, 4));
    func_802D2774(obj + 0x1A4, 1U);
    M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1A0), s16 *, 0xB0) + obj, 5);
    M2C_FIELD(obj, f32 *, 0x44) = 5.0f;
    func_80318E00(obj, func_803096D8(20.0f, 5, 1));
    math_mtx4Identity(mtx);
    mount = obj + 0x280;
    initWeaponMount(mount, 0x2A, mtx, 5);
    setMountYawRange(mount, 60.0f);
    setMountPitchRange(mount, 20.0f);
    setMountRollRange(mount, -20.0f);
    setMountRange(mount, 500.0f);
    func_802C57CC(mount, 0.5f);
    M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x1A0), s16 *, 0xB8) + obj, 0x20);
}

