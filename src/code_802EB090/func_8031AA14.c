#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8032BD3C;
extern M2C_UNK D_8032BD50;
extern M2C_UNK D_8032BD64;
extern M2C_UNK D_8032BD74;
extern M2C_UNK D_8032BD84;
extern M2C_UNK D_8032BD94;
extern M2C_UNK D_8032BDA4;
extern M2C_UNK D_8032BDB0;
extern M2C_UNK D_8032BDBC;
extern M2C_UNK D_8032BDC8;
extern M2C_UNK D_8032BDD8;
extern M2C_UNK D_8032BDE8;
extern M2C_UNK D_8032BDF8;
extern M2C_UNK D_8032BE08;
extern M2C_UNK D_8032BE18;
extern M2C_UNK D_8032BE28;
extern M2C_UNK D_8032BE34;
extern M2C_UNK D_8032BE44;
extern M2C_UNK D_8032BE54;
extern M2C_UNK D_8032BE60;
extern M2C_UNK D_8032BE70;

/* Prints the debug name of the VSFX effect whose id is *effectIdPtr, then a warning line. */ void func_8031AA14(u16 *effectIdPtr) {

    switch ((*effectIdPtr)) {
    case 0:
        debugPrintf(&D_8032BD3C);
        break;
    case 1:
        debugPrintf(&D_8032BD50);
        break;
    case 2:
        debugPrintf(&D_8032BD64);
        break;
    case 3:
        debugPrintf(&D_8032BD74);
        break;
    case 4:
        debugPrintf(&D_8032BD84);
        break;
    case 5:
        debugPrintf(&D_8032BD94);
        break;
    case 6:
        debugPrintf(&D_8032BDA4);
        break;
    case 7:
        debugPrintf(&D_8032BDB0);
        break;
    case 8:
        debugPrintf(&D_8032BDBC);
        break;
    case 9:
        debugPrintf(&D_8032BDC8);
        break;
    case 10:
        debugPrintf(&D_8032BDD8);
        break;
    case 12:
        debugPrintf(&D_8032BDE8);
        break;
    case 13:
        debugPrintf(&D_8032BDF8);
        break;
    case 14:
        debugPrintf(&D_8032BE08);
        break;
    case 15:
        debugPrintf(&D_8032BE18);
        break;
    case 16:
        debugPrintf(&D_8032BE28);
        break;
    case 17:
        debugPrintf(&D_8032BE34);
        break;
    case 18:
        debugPrintf(&D_8032BE44);
        break;
    case 19:
        debugPrintf(&D_8032BE54);
        break;
    case 20:
        debugPrintf(&D_8032BE60);
        break;
    }
    debugPrintf(&D_8032BE70);
}

