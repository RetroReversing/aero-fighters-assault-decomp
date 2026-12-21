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

M2C_UNK SystemHeap_Free();                            /* extern */
extern M2C_UNK gBaseObjDtorVtable;

/* Base object destructor: if obj is non-null, installs the base dtor vtable at +0xD8 and frees the object when flags bit 0 is set. */ void baseObjDtor(void *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0xD8) = &gBaseObjDtorVtable;
        if (flags & 1) {
            SystemHeap_Free();
        }
    }
}
