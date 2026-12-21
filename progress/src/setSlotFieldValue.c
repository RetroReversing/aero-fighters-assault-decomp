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

/* Stores value in the field paired with slot: slot obj+0x365C writes obj+0x4E18, slot obj+0x4E3C writes obj+0x65B4. Other slots are ignored. */
void setSlotFieldValue(u8 *obj, s32 slot, s32 value) {
    if ((s32)slot == (s32)(obj + 0x365C)) {
        M2C_FIELD(obj, s32 *, 0x4E18) = value;
        return;
    }
    if ((s32)slot == (s32)(obj + 0x4E3C)) {
        M2C_FIELD(obj, s32 *, 0x65B4) = value;
    }
}
