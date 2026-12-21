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

s32 getChanMatrix();
f64 getTimerSeconds();
s32 debugPrintf();
s32 getFxCount();
void *getFxRecord();
s32 updateFxTimers();
extern f32 gFxTimerSeconds;
extern char D_8032BCDC[];
extern u8 gFxPaused;

/* Updates every live effect: refreshes the camera matrix and fx timer, then runs
 * each effect's per-frame callback unless effects are paused. */
void func_8031A6A4(void) {
    char viewMatrix[0x40];
    s16 fxType;
    s16 fxIndex;
    u8 *fx;
    void *fxBehavior;

    getChanMatrix(0, 1, viewMatrix);
    gFxTimerSeconds = (f32) getTimerSeconds(0);
    fxIndex = 0;
    if (getFxCount() > 0) {
        do {
            fx = getFxRecord(fxIndex);
            { u8 *__fence_fx; do { __fence_fx = fx; } while (0); fxType = M2C_FIELD(__fence_fx, s16 *, 0); }
            if ((fxType < 0) || (fxType >= 0x21)) {
                debugPrintf(D_8032BCDC, fx, M2C_FIELD(fx, s16 *, 0));
            } else if ((updateFxTimers(fx, gFxPaused) != 0) && (gFxPaused == 0)) {
                { u8 *__fence_fx; do { __fence_fx = fx; } while (0); fxBehavior = M2C_FIELD(__fence_fx, s32 **, 0xB0); }
                { u8 *__fence_fx; do { __fence_fx = fx; } while (0); M2C_FIELD(fxBehavior, s32 (**)(void *), 0xC)(M2C_FIELD(fxBehavior, s16 *, 8) + __fence_fx); }
            }
            fxIndex += 1;
        } while (fxIndex < getFxCount());
    }
}

