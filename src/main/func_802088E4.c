#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u16 func_802331E0(s32);
s32 func_80208650(s32, s32);

typedef struct {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
    u8 pad_10[0x1C];
} Entry;

typedef struct {
    u8 pad_0[8];
    Entry *field_8;
    u16 field_C;
} Rec;

s32 func_802088E4(Rec *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    s32 id;
    s32 r;
    Entry *p;

    for (i = 0; i < arg0->field_C; i++) {
        p = &arg0->field_8[i];
        id = p->field_0 & 0xFFF;
        if (arg2 & 0x200) {
            if (id == 0xFFF) {
                continue;
            }
            r = func_802331E0(id);
            if ((arg3 & 1) && (r != arg4)) {
                continue;
            }
            if ((arg3 & 2) && (arg4 < r)) {
                continue;
            }
            if ((arg3 & 4) && (r < arg4)) {
                continue;
            }
        }
        if (arg2 & 0x400) {
            if ((arg3 & 1) && (id != arg4)) {
                continue;
            }
            if ((arg3 & 2) && (arg4 < id)) {
                continue;
            }
            if ((arg3 & 4) && (id < arg4)) {
                continue;
            }
        }
        if (func_80208650(arg1, p->field_C) != 0) {
            return 1;
        }
    }
    return 0;
}

