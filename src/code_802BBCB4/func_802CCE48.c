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

s32 func_80223FC4();
s32 func_802B183C();
s32 func_802CA350();
s32 func_802CB998();
u8 func_802CD1F4();
extern s8 D_8032AA80;
extern u8 D_8032AA84;

u8 func_802CCE48(void *arg0) {
    u8 sp27;

    sp27 = 1;
    func_802CB998(arg0, 1);
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        switch (((*(u8 *)((s8 *)arg0 + 0x1B)))) {
        case 2:
            (*(u8 *)((s8 *)arg0 + 0x86)) = 3U;
            break;
        case 3:
            (*(u8 *)((s8 *)arg0 + 0x86)) = 4U;
            break;
        case 1:
            (*(u8 *)((s8 *)arg0 + 0x86)) = 1U;
            break;
        case 0:
            (*(u8 *)((s8 *)arg0 + 0x86)) = 2U;
            break;
        
            break;
        }
        D_8032AA80 = 0xE;
        D_8032AA84 = (*(u8 *)((s8 *)arg0 + 0x86));
        sp27 = 0;
    } else if (func_80223FC4(0, 0x4000) != 0) {
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
        func_802CA350(arg0);
    }
    if (sp27 == 0) {
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
        sp27 = func_802CD1F4(arg0, 8);
    }
    return sp27;
}

