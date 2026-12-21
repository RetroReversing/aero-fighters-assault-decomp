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

s32 initWeaponMount();

/* Sets up a weapon mount with its matrix, flags and owner entity id, and stores three part ids on it. */ void func_803142B4(void *mount, s32 mountType, s32 matrix, s32 mountFlags, s32 ownerEntityId, s16 partIdA, s16 partIdB, s16 partIdC) {
    initWeaponMount(mount, mountType, matrix, mountFlags);
    M2C_FIELD(mount, s32 *, 0x194) = ownerEntityId;
    M2C_FIELD(mount, s16 *, 0x198) = partIdA;
    M2C_FIELD(mount, s16 *, 0x19A) = partIdB;
    M2C_FIELD(mount, s16 *, 0x19C) = partIdC;
}

