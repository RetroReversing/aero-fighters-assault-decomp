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

M2C_UNK copy_matrix(void *, M2C_UNK);             /* extern */
M2C_UNK mtxGetPosAndAngles(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_803116DC(void *);                      /* extern */
extern s32 D_8032AA74;
extern f32 D_80341BFC;
extern f32 D_80341C00;
extern f32 D_80341C04;
extern f32 D_80341C08;
extern f32 D_80341C0C;
extern f32 D_80341C10;


typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x40];
    u8 unk48[0x40];
    s32 unk88;
    s32 unk8C;
    s8 unk90;
    u8 pad91[0x53];
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
    f32 unkF0;
    f32 unkF4;
    s32 unkF8;
    s8 unkFC;
    u8 padFD[3];
    f32 unk100;
    f32 unk104;
    f32 unk108;
    u8 unk10C[0x44];
    f32 unk150;
    f32 unk154;
    f32 unk158;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    f32 unk168;
    f32 unk16C;
    f32 unk170;
    s8 unk174;
    s8 unk175;
    s8 unk176;
    s8 unk177;
    s8 unk178;
    s8 unk179;
    s8 unk17A;
    s8 unk17B;
    s8 unk17C;
    s8 unk17D;
    s8 unk17E;
    s8 unk17F;
    s8 unk180;
    s8 unk181;
    s8 unk182;
    s8 unk183;
    s8 unk184;
    s8 unk185;
    s8 unk186;
    s8 unk187;
    s8 unk188;
    u8 pad189[3];
    s32 unk18C;
    s32 unk190;
} Obj49A0;

void func_802C49A0(Obj49A0 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK sp34;

    arg0->unk0 = (s32) D_8032AA74;
    M2C_FIELD(arg0->unk48, s32 *, -0x44) = arg1;
    copy_matrix(arg0->unk48, arg2);
    arg0->unk8C = arg3;
    mtxGetPosAndAngles(arg0->unk48, &sp34, &sp34, &sp34, &arg0->unk88, &sp34, &sp34);
    arg0->unkE4 = 0;
    arg0->unkE8 = 0;
    arg0->unkEC = 0;
    arg0->unk174 = 0;
    arg0->unk179 = 0;
    arg0->unk17E = 0;
    arg0->unk184 = 0;
    arg0->unkFC = 0;
    arg0->unkF8 = 0;
    arg0->unk190 = 0;
    arg0->unkF0 = 0.0f;
    arg0->unkF4 = 0.0f;
    arg0->unk100 = 0.0f;
    arg0->unk104 = 0.0f;
    arg0->unk108 = 0.0f;
    switch (arg0->unk4) {
    case 0x0:
        arg0->unk18C = 0xA;
        arg0->unk154 = 0.0f;
        arg0->unk158 = 0.0f;
        arg0->unk168 = 0.0f;
        arg0->unk185 = 0;
        arg0->unk150 = 1.0f;
        return;
    case 0x1:
        arg0->unk18C = 0xA;
        arg0->unk154 = 0.0f;
        arg0->unk158 = 0.0f;
        arg0->unk168 = 0.0f;
        arg0->unk186 = 0;
        arg0->unk150 = 1.0f;
        return;
    case 0x2:
        arg0->unk18C = 0xA;
        arg0->unk154 = 0.0f;
        arg0->unk158 = 0.0f;
        arg0->unk168 = 0.0f;
        arg0->unk187 = 0;
        arg0->unk150 = 1.0f;
        return;
    case 0x3:
        arg0->unk18C = 0xA;
        arg0->unk154 = 0.0f;
        arg0->unk158 = 0.0f;
        arg0->unk168 = 0.0f;
        arg0->unk188 = 0;
        arg0->unk150 = 1.0f;
        return;
    case 0xA:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 0.0f;
        arg0->unk17F = 0;
        arg0->unk154 = 480.0f;
        arg0->unk158 = 15.0f;
        arg0->unk168 = 0.125f;
        return;
    case 0xB:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 0.5f;
        arg0->unk154 = 600.0f;
        arg0->unk158 = 15.0f;
        arg0->unk168 = (f32) D_80341BFC;
        arg0->unk180 = 0;
        return;
    case 0xC:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 0.75f;
        arg0->unk154 = 480.0f;
        arg0->unk158 = 15.0f;
        arg0->unk168 = (f32) D_80341C00;
        arg0->unk181 = 0;
        return;
    case 0xD:
        arg0->unk18C = 0x3E8;
        arg0->unk168 = 0.0f;
        arg0->unk182 = 0;
        arg0->unk150 = 1.0f;
        arg0->unk154 = 1200.0f;
        arg0->unk158 = 15.0f;
        return;
    case 0xE:
        arg0->unk18C = 0x3E8;
        arg0->unk168 = 0.0f;
        arg0->unk183 = 0;
        arg0->unk150 = 2.0f;
        arg0->unk154 = 250.0f;
        arg0->unk158 = 15.0f;
        return;
    case 0x14:
        arg0->unk18C = 2;
        arg0->unk168 = 0.0f;
        arg0->unk175 = 0;
        arg0->unk150 = 5.0f;
        arg0->unk154 = 240.0f;
        arg0->unk158 = 20.0f;
        return;
    case 0x15:
        func_803116DC(arg0->unk10C);
        arg0->unk18C = 2;
        arg0->unk150 = 5.0f;
        arg0->unk154 = (f32) D_80341C04;
        arg0->unk158 = 20.0f;
        arg0->unk168 = (f32) D_80341C08;
        arg0->unk176 = 0;
        return;
    case 0x16:
        arg0->unk18C = 2;
        arg0->unk168 = 0.0f;
        arg0->unk90 = 3;
        arg0->unk177 = 0;
        arg0->unk150 = 5.0f;
        arg0->unk154 = 600.0f;
        arg0->unk158 = 20.0f;
        return;
    case 0x17:
        arg0->unk18C = 2;
        arg0->unk168 = 0.0f;
        arg0->unk178 = 0;
        arg0->unk150 = 5.0f;
        arg0->unk158 = 5.0f;
        arg0->unk154 = 240.0f;
        return;
    case 0x1E:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 2.5f;
        arg0->unk154 = 600.0f;
        arg0->unk158 = 15.0f;
        arg0->unk168 = (f32) D_80341C0C;
        arg0->unk17A = 0;
        return;
    case 0x1F:
        arg0->unk18C = 0x3E8;
        arg0->unk190 = 4;
        arg0->unk168 = 0.0f;
        arg0->unk17B = 0;
        arg0->unk150 = 5.0f;
        arg0->unk154 = 2160.0f;
        arg0->unk158 = 30.0f;
        return;
    case 0x20:
        arg0->unk18C = 0x3E8;
        arg0->unk190 = 2;
        arg0->unk168 = 0.0f;
        arg0->unk17C = 0;
        arg0->unk150 = 4.0f;
        arg0->unk154 = 1200.0f;
        arg0->unk158 = 45.0f;
        return;
    case 0x21:
        arg0->unk18C = 0x3E8;
        arg0->unk190 = 1;
        arg0->unk168 = 0.0f;
        arg0->unk17D = 0;
        arg0->unk150 = 2.5f;
        arg0->unk154 = 1200.0f;
        arg0->unk158 = 35.0f;
        return;
    case 0x28:
        arg0->unk18C = 0xC8;
        arg0->unk150 = 5.0f;
        arg0->unk154 = (f32) D_80341C10;
        return;
    case 0x29:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 1.0f;
        arg0->unk154 = 300.0f;
        arg0->unk15C = 90.0f;
        arg0->unk160 = 20.0f;
        arg0->unk164 = -30.0f;
        return;
    case 0x2A:
        arg0->unk18C = 0x3E8;
        arg0->unk164 = 0.0f;
        arg0->unk15C = 180.0f;
        arg0->unk150 = 2.0f;
        arg0->unk154 = 300.0f;
        arg0->unk160 = 90.0f;
        return;
    case 0x2B:
        arg0->unk18C = 0x3E8;
        arg0->unk164 = 0.0f;
        arg0->unk150 = 2.0f;
        arg0->unk154 = 600.0f;
        arg0->unk15C = 150.0f;
        arg0->unk160 = 60.0f;
        return;
    case 0x33:
        arg0->unk18C = 0x3E8;
        arg0->unk15C = 180.0f;
        arg0->unk150 = 1.5f;
        arg0->unk154 = 900.0f;
        arg0->unk160 = 45.0f;
        arg0->unk164 = -45.0f;
        return;
    case 0x2C:
        arg0->unk18C = 1;
        arg0->unk150 = 0.0f;
        arg0->unk154 = 600.0f;
        arg0->unk15C = 20.0f;
        arg0->unk160 = 10.0f;
        arg0->unk164 = -20.0f;
        return;
    case 0x2D:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 4.0f;
        arg0->unk154 = 1000.0f;
        arg0->unk15C = 17.5f;
        arg0->unk160 = 35.0f;
        arg0->unk164 = -15.0f;
        return;
    case 0x2E:
        arg0->unk18C = 0x3E8;
        arg0->unk15C = 180.0f;
        arg0->unk150 = 2.0f;
        arg0->unk154 = 2000.0f;
        arg0->unk160 = 40.0f;
        arg0->unk164 = -5.0f;
        return;
    case 0x2F:
        arg0->unk18C = 0x3E8;
        arg0->unk164 = 5.0f;
        arg0->unk150 = 3.0f;
        arg0->unk154 = 1000.0f;
        arg0->unk15C = 90.0f;
        arg0->unk160 = 60.0f;
        return;
    case 0x30:
        arg0->unk18C = 0x3E8;
        arg0->unk164 = 5.0f;
        arg0->unk150 = 12.0f;
        arg0->unk154 = 600.0f;
        arg0->unk15C = 160.0f;
        arg0->unk160 = 90.0f;
        return;
    default:
        return;
    case 0x31:
        arg0->unk18C = 0x3E8;
        arg0->unk164 = 0.0f;
        arg0->unk15C = 180.0f;
        arg0->unk16C = 180.0f;
        arg0->unk150 = 1.0f;
        arg0->unk154 = 900.0f;
        arg0->unk160 = 90.0f;
        arg0->unk170 = 40.0f;
        return;
    case 0x32:
        arg0->unk18C = 0x3E8;
        arg0->unk150 = 0.0f;
        arg0->unk154 = 1000.0f;
        arg0->unk15C = 180.0f;
        arg0->unk160 = 30.0f;
        arg0->unk164 = 0.0f;
        return;
    }
}

