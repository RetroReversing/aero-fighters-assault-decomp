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

s32 func_8021BA90(void); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_802D5068(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void func_8021ACB0(s32, s32);                /* extern */
void func_8021B838(s32, s32);                /* extern */
void func_80231A24(s32 *, s32 *, s32 *, s32); /* extern */
s32 func_802C49A0(void *, s32, f32 *, s32); /* extern */
s32 func_802D0154(f32 *, s32, s32);     /* extern */
f32 func_803096D8(float, s32, s32);       /* extern */
extern u8 D_80326874[];
extern s32 D_80326888;
extern s32 D_803268A8;

typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
void func_802BD30C(u8 *arg0) {
    f32 sp30[16];

    if (((*(s32 *)((s8 *)arg0 + 4)) = func_8021BA90()) == 0xFFFF) {
        func_80231A24(D_80326874, &D_80326888, &D_803268A8, 0x42);
    }
    func_8021ACB0((*(s32 *)((s8 *)arg0 + 4)), 0x7F);
    func_8021B838((*(s32 *)((s8 *)arg0 + 4)), 3);
    (*(s32 **)((s8 *)arg0 + 0xC)) = arg0 + 0x1A4;
    (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[4].fn(arg0 + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[4].off, 1);
    (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[20].fn(arg0 + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[20].off, (*(s32 *)((s8 *)arg0 + 4)));
    (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[19].fn(arg0 + 0x1A4 + (*(M2C_VTableEntry **)((s8 *)arg0 + 0x27C))[19].off, 0x40A00000);
    func_802D2774(arg0 + 0x1A4, 1U);
    func_802D5068(arg0 + 0x1A4, 20.0f);
    (*(M2C_VTableEntry **)((s8 *)arg0 + 0x1A0))[22].fn(arg0 + (*(M2C_VTableEntry **)((s8 *)arg0 + 0x1A0))[22].off, 5);
    (*(f32 *)((s8 *)arg0 + 0x44)) = 7.0f;
    func_80318E00(arg0, func_803096D8(128.0f, 5, 1));
    math_mtx4Identity(sp30);
    func_8022A0D0(sp30, 0.0f, 10.0f, 10.0f);
    func_802C49A0((arg0 + 0x364), 0x2E, sp30, 5);
    func_802C578C(arg0 + 0x364, 120.0f);
    func_802C5798(arg0 + 0x364, 80.0f);
    func_802C57A4(arg0 + 0x364, 5.0f);
    math_mtx4Identity(sp30);
    func_8022A0D0(sp30, 0.0f, -18.5f, 7.1f);
    func_802D0154(sp30, 0x40490FE0, 0x7A);
    func_802C49A0(arg0 + 0x4F8, 0x2E, sp30, 5);
    func_802C578C(arg0 + 0x4F8, 160.0f);
    func_802C5798(arg0 + 0x4F8, 80.0f);
    func_802C57A4(arg0 + 0x4F8, 5.0f);
    math_mtx4Identity(sp30);
    func_8022A0D0(sp30, 0.0f, -15.0f, 15.0f);
    func_802D0154(sp30, 0x40490FE0, 0x7A);
    func_802C49A0(arg0 + 0x68C, 0x30, sp30, 5);
    func_802C578C(arg0 + 0x68C, 15.0f);
    func_802C5798(arg0 + 0x68C, 60.0f);
    func_802C57A4(arg0 + 0x68C, 7.0f);
    (*(M2C_VTableEntry **)((s8 *)arg0 + 0x1A0))[23].fn(arg0 + (*(M2C_VTableEntry **)((s8 *)arg0 + 0x1A0))[23].off, 0x19);
}

