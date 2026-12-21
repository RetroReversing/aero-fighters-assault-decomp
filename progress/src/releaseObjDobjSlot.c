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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK noopObjHandler();                            /* extern */

/* Calls the no-op object handler, frees the dobj id stored at +4 and marks it as 0xFFFF. */ void releaseObjDobjSlot(void *obj) {
    noopObjHandler();
    uvDobjFreeId(M2C_FIELD(obj, s32 *, 4));
    M2C_FIELD(obj, s32 *, 4) = 0xFFFF;
}
