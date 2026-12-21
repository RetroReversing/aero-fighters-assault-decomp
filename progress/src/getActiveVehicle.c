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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_803265B8;

/* Returns the active vehicle stored at +0x65FC in the slot block; logs a debug message and returns 0 if none. */ s32 getActiveVehicle(void *slotBase) {
    s32 vehicle;

    vehicle = M2C_FIELD(slotBase, s32 *, 0x65FC);
    if (vehicle != 0) {
        return vehicle;
    }
    debugPrintf(&D_803265B8);
    return 0;
}
