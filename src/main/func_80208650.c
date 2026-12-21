#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxW;

s32 func_80208650(u32 arg0, GfxW *arg1) {
    u32 cmd;
    u32 w0;
    u32 w1;
    u32 a = arg0 & 0x7FFFFFFF;

    while ((cmd = (arg1->w0 & 0xFF000000) >> 24) != 0xB8) {
        w0 = arg1->w0;
        w1 = arg1->w1;
        arg1++;
        if (cmd == 4) {
            if (a >= w1 && a < (w0 & 0xFFFF) + w1) {
                return 1;
            }
        }
    }
    return 0;
}

