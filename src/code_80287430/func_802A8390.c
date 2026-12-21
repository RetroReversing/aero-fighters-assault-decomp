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

M2C_UNK func_80223E48();                            /* extern */
M2C_UNK teardownStageState(void *);                      /* extern */
M2C_UNK initGameplayState(void *);                      /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
extern u8 sGameMode;

void func_802A8390(u8 *arg0) {
    u8 sp27;
    s32 sp20;
    void *temp_v0;
    u8 *temp_v1;

    if (arg0 != 0) temp_v0 = *(void * *)arg0;
    sp27 = sGameMode;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x6C);
    sp20 = M2C_FIELD(temp_v0, s32 (**)(void *, f32, s32), 0x94)(M2C_FIELD(temp_v0, s16 *, 0x90) + temp_v1, M2C_FIELD(arg0, f32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0));
    switch (sp27) {
    case 31:
        if (M2C_FIELD(arg0, f32 *, 0x32AC) <= M2C_FIELD(arg0, f32 *, 0x32A8)) {
            teardownStageState(arg0);
            M2C_FIELD(arg0, s32 *, 0x32A4) = 0x20;
            sGameMode = 0x20;
            initGameplayState(arg0);
            return;
        }
    
        break;
    default:
        return;
    case 30:
        if (M2C_FIELD(arg0, f32 *, 0x32AC) <= M2C_FIELD(arg0, f32 *, 0x32A8)) {
            teardownStageState(arg0);
            M2C_FIELD(arg0, s32 *, 0x32A4) = 1;
            sGameMode = 0x1F;
            initGameplayState(arg0);
            return;
        }
        break;
    case 32:
        if (M2C_FIELD(arg0, f32 *, 0x32AC) <= M2C_FIELD(arg0, f32 *, 0x32A8)) {
            teardownStageState(arg0);
            M2C_FIELD(arg0, s32 *, 0x32A4) = 0x20;
            sGameMode = 0x21;
            initGameplayState(arg0);
            return;
        }
        break;
    case 33:
        if (M2C_FIELD(arg0, f32 *, 0x32AC) <= M2C_FIELD(arg0, f32 *, 0x32A8)) {
            teardownStageState(arg0);
            func_80223E48();
            M2C_FIELD(arg0, s32 *, 0x32A4) = 0x1E;
            sGameMode = 0x1E;
            initGameplayState(arg0);
        }
        if (sp20 == 0) {
            teardownStageState(arg0);
            func_80223E48();
            sGameMode = 0x10;
            M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
            func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
            M2C_FIELD(arg0, s8 *, 0x3343) = 1;
        }
        break;
    }
}

