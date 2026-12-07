#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_802FCA30(void *arg0);
extern void func_802FCD44(void *arg0);
extern u8 *D_8032AA74;
typedef struct { u8 *p; u8 pad[0xA4]; u8 a8; u8 a9; } S;
void func_802FD104(S *arg0) {
    u8 *p;
    arg0->p = D_8032AA74;
    p = arg0->p;
    if (arg0->a9 != 0 && p[0x716C] != 0 && arg0->a8 != 0) {
    func_802FCA30(arg0);
    func_802FCD44(arg0);
    }
}

