#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

void removeObjFxRecord(void *, f32);

/* Resets an object's state: clears its counter at +0x1890, zeroes six 0x1DC-byte entries from +0xD98 and runs the reset method of three sub-objects. */ void func_80289B20(s8 *obj) {
    s32 entryOffset;
    void *sub;
    s8 *entry;

    M2C_FIELD(obj, s16 *, 0x1890) = 0;
    entryOffset = 0;
    entry = obj + 0xD98;
    do {
        removeObjFxRecord(entry, 0.0f);
        entryOffset += 0x1DC;
        entry += 0x1DC;
    } while (entryOffset != 0x94C);
    sub = M2C_FIELD(obj, void **, 0xD58);
    M2C_FIELD(sub, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(sub, s16 *, 0x50) + obj + 0xCA8, 0.0f);
    sub = M2C_FIELD(obj, void **, 0xB0);
    M2C_FIELD(sub, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(sub, s16 *, 0x50) + obj, 0.0f);
    sub = M2C_FIELD(obj, void **, 0x1794);
    M2C_FIELD(sub, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(sub, s16 *, 0x50) + obj + 0x16E4, 0.0f);
}

