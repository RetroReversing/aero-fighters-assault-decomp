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
M2C_UNK SystemHeap_Free(void *);
M2C_UNK noopObjHandler();
extern M2C_UNK gObjBaseVtable;

/* Base-object teardown: points the object's vtable (+0x1A0) at the base table, runs the no-op handler, and frees the object when flags bit 0 is set. Does nothing for a null object. */
void teardownObjBase(void *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x1A0) = &gObjBaseVtable;
        noopObjHandler();
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}
