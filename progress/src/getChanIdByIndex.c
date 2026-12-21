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

extern void *chanState;

/* Returns the id stored at +0x20 of the channel in slot index of chanState's table. Returns 0xFFF for index 0xFFF or an empty slot. */
u16 getChanIdByIndex(s32 index) {
    void *entry;

    if (index == 0xFFF) {
        return 0xFFFU;
    }
    entry = *(s32 *)(M2C_FIELD(chanState, s32 *, 0x2C) + (index * 4));
    if (entry != NULL) {
        return M2C_FIELD(entry, u16 *, 0x20);
    }
    return 0xFFFU;
}
