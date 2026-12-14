#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void func_8028DE50(UnkObj *arg0, u8 arg1, Vec3 *arg2) {
    s32 i;
    arg0->unk1B5 = arg1;
    for (i = 0; i < arg0->unk1B5; i++) {
        arg0->unk138[i] = arg2[i];
    }
}


