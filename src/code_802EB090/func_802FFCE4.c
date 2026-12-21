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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK func_802D4828(void *, M2C_UNK);             /* extern */
M2C_UNK func_80302394(s32, void *);                 /* extern */
M2C_UNK func_8031731C(void *, M2C_UNK);             /* extern */
extern s32 gVehicleManager;
extern M2C_UNK D_80344D10;

void func_802FFCE4(u8 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x1A0) = &D_80344D10;
        uvDobjFreeId(M2C_FIELD(arg0, s32 *, 4));
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x370);
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x378);
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x380);
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x388);
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x390);
        func_80302394(gVehicleManager + 0x8F4, arg0 + 0x398);
        func_802D4828(arg0 + 0x1A4, 2);
        func_8031731C(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

