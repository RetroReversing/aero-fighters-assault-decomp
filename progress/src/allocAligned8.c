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

s32 uvMemAlloc(s32 size, s32 align);

/* Allocates size bytes from the memory pool, aligned to 8 bytes. */
/* Allocates size bytes aligned to 8 via uvMemAlloc; the pointer is left in v0 for callers, which read it directly. */ void allocAligned8(s32 size) {
    uvMemAlloc(size, 8);
}
