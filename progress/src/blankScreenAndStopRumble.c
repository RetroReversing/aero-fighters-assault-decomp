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

M2C_UNK stopAllPortRumble();                            /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern s32 gRspTaskBusy;

/* Marks the RSP task as busy, blanks the screen with osViBlack, and stops all controller rumble. */ void blankScreenAndStopRumble(void) {
    gRspTaskBusy = 1;
    osViBlack(1);
    stopAllPortRumble();
}
