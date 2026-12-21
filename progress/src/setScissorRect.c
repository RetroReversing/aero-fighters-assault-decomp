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

extern s32 gScissorXMax;
extern s32 gScissorYMax;
extern s32 gScissorXMin;
extern s32 gScissorYMin;

/* Stores the scissor rectangle bounds (x and y min/max) into the gScissor globals. */ void setScissorRect(s32 xMin, s32 xMax, s32 yMin, s32 yMax) {
    gScissorXMin = xMin;
    gScissorYMin = yMin;
    gScissorXMax = xMax;
    gScissorYMax = yMax;
}
