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

/* Resets a weapon mount's state block: sets the first halfword to -10, the second to 0, and clears the byte at offset 4. */ void resetWeaponMount(void *mount) {
    M2C_FIELD(mount, s16 *, 0) = -0xA;
    M2C_FIELD(mount, s16 *, 2) = 0;
    M2C_FIELD(mount, s8 *, 4) = 0;
}
