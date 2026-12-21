/* adapted from similar verified C in ensureObjRecord in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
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

void *SystemHeap_Malloc(M2C_UNK);                       /* extern */

/* Uses the given buffer, or allocates a 32-byte one from the system heap if none is passed; the buffer is then emptied to an empty string. */ void *allocStringBuffer(void *buf) {
    if ((buf != NULL) || ((buf = SystemHeap_Malloc(32)) != NULL)) {
        *(s8 *)((s8 *)buf + 0) = 0;
    }
    return buf;
}
