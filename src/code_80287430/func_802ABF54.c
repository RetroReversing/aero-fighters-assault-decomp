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

void func_8021E66C(s32); /* matched callee */
s16 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_8021F4E4(void); /* matched callee */
void func_8022331C(void); /* matched callee */
s32 func_802CE2E0(s32, s32, s32); /* matched callee */
void func_802CEB1C(s32, u8, u8, u8, u8); /* matched callee */
void func_802CEC3C(s32, u8, u8, u8, u8); /* matched callee */
void func_802CED5C(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_8022149C(f32 *);                       /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_803263F4;
extern M2C_UNK D_80326404;
extern M2C_UNK D_80326418;
extern M2C_UNK D_8032642C;
extern M2C_UNK D_80326440;
extern M2C_UNK D_80326454;
extern M2C_UNK D_80326460;
extern M2C_UNK D_8032646C;
extern M2C_UNK D_8032647C;
extern M2C_UNK D_8032648C;
extern M2C_UNK D_80326494;
extern M2C_UNK D_803264A8;
extern M2C_UNK D_803264BC;
extern M2C_UNK D_803264CC;
extern M2C_UNK D_803264DC;

typedef struct {
    char pad0[0x8DD];
    u8 m8DD;
    u8 m8DE;
} Rec_func_802ABF54_arg0;

void func_802ABF54(void *arg0, u8 arg1) {
    s32 spB8[2];
    s32 temp_a0;
    s32 y;
    s32 sp70[16];
    s32 sp30[16];

    func_8022331C();
    func_8022A848(sp70, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp70);
    math_mtx4Identity(sp30);
    func_8022149C(sp30);
    func_802233EC(0x04C20000);
    func_8021E66C(0);
    if ((((Rec_func_802ABF54_arg0 *) arg0)->m8DD) == 0) {
        spB8[1] = 0xFF;
        spB8[0] = 0x80;
    } else {
        spB8[1] = 0x80;
        spB8[0] = 0xFF;
    }
    if (arg1) {
        if (arg1 == 1) {
            func_8021F4E4();
            func_8021F35C(0x19, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x19, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021FCD0();
            func_8021F4E4();
            func_8021F35C(0x19, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x19, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021FCD0();
            update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
            temp_a0 = func_802CE2E0((s32) &D_803263F4, 0, 0x140);
            if ((((Rec_func_802ABF54_arg0 *) arg0)->m8DE) != 0) {
                func_8021E87C(temp_a0, 0xC4, &D_80326404);
            } else {
                func_8021E87C(temp_a0, 0xC4, &D_80326418);
            }
            update_rgba(0U, (u8) spB8[1], 0U, 0xFFU);
            temp_a0 = func_802CE2E0((s32) &D_8032642C, 0, 0x140);
            func_8021E87C(temp_a0, 0x79, &D_80326440);
        } else {
            func_8021F4E4();
            func_8021F35C(0x19, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x19, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021FCD0();
            func_8021F4E4();
            func_8021F35C(0x19, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x19, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021FCD0();
            update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
            temp_a0 = func_802CE2E0((s32) &D_80326454, 0, 0x140);
            func_8021E87C(temp_a0, 0x22, &D_80326460);
            update_rgba(0U, (u8) spB8[0], 0U, 0xFFU);
            temp_a0 = func_802CE2E0((s32) &D_8032646C, 0, 0x140);
            func_8021E87C(temp_a0, 0x6C, &D_8032647C);
        }
    } else {
        func_802CEC3C((s32) &D_8032648C, 0xFFU, 0xFFU, 0xFFU, 0xFFU);
        func_802CED5C();
        update_rgba(0U, (u8) spB8[1], 0U, 0xFFU);
        y = 0x7D;
        temp_a0 = func_802CE2E0((s32) &D_80326494, 0, 0x140);
        func_8021E87C(temp_a0, y, &D_803264A8);
        update_rgba(0U, (u8) spB8[0], 0U, 0xFFU);
        temp_a0 = func_802CE2E0((s32) &D_803264BC, 0, 0x140);
        y -= 0xD;
        func_8021E87C(temp_a0, y, &D_803264CC);
        func_802CEB1C((s32) &D_803264DC, 0U, 0xFFU, 0U, 0xFFU);
    }
    func_8021EC9C();
    func_8022337C();
}

