#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 debugPrintf();
extern char sLightFreeIdErrorFmt[];
extern s32 gActiveLightCount;
extern s32 gLightPool;
extern u16 gLightPoolCapacity;

/* Frees the light slot lightId: clears the first two bytes of its 32-byte pool record and decrements the active light count. Out-of-range ids are reported and ignored. */
void func_80228818(s32 lightId) {
    s32 recordOffset;

    if ((lightId < 0) || ((s32) gLightPoolCapacity < lightId)) {
        debugPrintf(sLightFreeIdErrorFmt, lightId);
        return;
    }
    recordOffset = lightId << 5;
    *(s8 *)(gLightPool + recordOffset) = 0;
    M2C_FIELD((gLightPool + recordOffset), s8 *, 1) = 0;
    gActiveLightCount -= 1;
}
