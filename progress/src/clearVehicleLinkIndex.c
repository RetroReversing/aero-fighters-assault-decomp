/* identical to invalidateSlotCache (matched), with its names changed by decompdecomp */
/* identical to clearCraftLinkIndex (matched), with its names changed by decompdecomp */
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

/* Clears the vehicle's link index at +0x7168 (in the block at +0x14) to -1, meaning no link. Same code as clearCraftLinkIndex. */ void clearVehicleLinkIndex(void *vehicle) {
char *__repair_addr;

__repair_addr = (char *)(M2C_FIELD(vehicle, void **, 0x14));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
}
