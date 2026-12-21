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

/* Copies three fields from a snapshot buffer (+0x0, +0x4, +0xC) back into obj (+0x8, +0xC, +0x1A). */ void loadObjSnapshot(void *obj, void *snap) {
    M2C_FIELD(obj, s32 *, 8) = (s32) M2C_FIELD(snap, s32 *, 0);
    M2C_FIELD(obj, s16 *, 0x1A) = (s16) M2C_FIELD(snap, s16 *, 0xC);
    M2C_FIELD(obj, s32 *, 0xC) = (s32) M2C_FIELD(snap, s32 *, 4);
}
