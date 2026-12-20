#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80201448(u8);
s32 func_80201FB8(u8);
s32 func_8020372C(u8);
void func_80301C20(void *, u8);

typedef struct {
    u8 pad[0x18];
    s32 unk18;
    u8 pad2[4];
} Entry;

typedef struct {
    Entry entries[0xFF];
    u8 pad[0x40];
    u8 unk2020;
} Pool;

void func_80301D60(Pool *arg0, u8 arg1)
{
    f32 limit;
    u8 i;

    if (func_8020372C(arg1) != 0) {
        func_80201FB8(arg1);
        func_80201448(arg1);
    }
    func_80301C20(arg0, arg1);
    if (arg0->unk2020 != 0xFF) {
        for (i = 0; i < 0xFF; i++) {
            do {
                limit = 99999.0f;
            } while (0);
            if (arg0->entries[i].unk18 >= 0 && arg0->entries[i].unk18 < limit) {
                arg0->unk2020 = i;
                return;
            }
        }
        arg0->unk2020 = 0xFF;
    }
}

