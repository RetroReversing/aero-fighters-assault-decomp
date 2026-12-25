/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static __inline u8 *getVtable(u8 *obj) {
    return *(u8 **) (obj + 0xB8);
}

/* Walks the object's child slot array (count at +0x67BC) and, for each live child, clears its flag byte and calls its vtable handler. */ void resetObjChildSlots(void *arg0) {
    s32 idx;
    u8 *child;
    u8 *slotPtr;

    slotPtr = arg0;
    idx = 0;
    if (idx < (s32) M2C_FIELD(arg0, u8 *, 0x67BC)) {
        do {
            child = M2C_FIELD(slotPtr, M2C_UNK **, 0x67AC);
            if (child != NULL) {
                M2C_FIELD(child, s8 *, 4) = 0;
                M2C_FIELD(getVtable(child), void (**)(void *, void *), 0x4C)(M2C_FIELD(getVtable(child), s16 *, 0x48) + child + 8, child);
            }
            idx += 1;
            slotPtr += 4;
        } while (idx < (s32) M2C_FIELD(arg0, u8 *, 0x67BC));
    }
}
