#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3;

typedef struct {
    u8 pad0[0x138];
    Vec3 unk138[10];
    u8 pad1[0x1B5 - 0x138 - sizeof(Vec3) * 10];
    u8 unk1B5;
} UnkObj;

/* Stores a count and copies that many Vec3 entries into the object's table at +0x138. */
void func_8028DE50(UnkObj *obj, u8 count, Vec3 *src) {
    s32 i;
    obj->unk1B5 = count;
    for (i = 0; i < obj->unk1B5; i++) {
        obj->unk138[i] = src[i];
    }
}
