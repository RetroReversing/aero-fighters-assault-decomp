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

f32 randomFloat(void);                          /* extern */
s32 func_802AEDD4(s32, M2C_UNK);                    /* extern */
s32 actorDispatchMode(void *, f32, s32, void *);        /* extern */
s32 func_80318784(s32);                             /* extern */
extern f32 D_8032AA78;
extern f32 D_8032AA7C;
extern s32 D_8032B734;
extern f32 D_80343F6C;
extern f32 D_80343F70;

typedef struct { unsigned char pad[52]; int value; } __repair_field_34;
void func_802E6E88(u8 *arg0, f32 arg1, s32 arg2) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_v0 == 2) {
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((D_8032AA78 * 0.5f) + ((f32) ((__repair_field_34 *)arg0)->value * 0.25f));
        } else if (temp_v0 == 1) {
            do { do { M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((D_8032AA7C * 0.5f) + ((f32) ((__repair_field_34 *)arg0)->value * 0.25f)); } while (0); } while (0);
        }
        do { do { M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x38) * D_80343F6C) + D_80343F70); } while (0); } while (0);
        if ((M2C_FIELD(arg0, s32 *, 0xF4) != 0) && ((M2C_FIELD(arg0, f32 *, 0x768) + 3.0f) < arg1)) {
            if ((randomFloat() < M2C_FIELD(arg0, f32 *, 0x38)) && (func_80318784(func_802AEDD4(D_8032B734, 1)) == M2C_FIELD(arg0, s32 *, 0x18)) && (actorDispatchMode(arg0 + 0xEDC, arg1, arg2, arg0) != 0)) {
                M2C_FIELD(arg0, s8 *, 0xF9) = 1;
            }
            M2C_FIELD(arg0, f32 *, 0x768) = arg1;
        }
    }
}

