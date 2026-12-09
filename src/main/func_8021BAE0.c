#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021ACB0(s32 arg0, s32 arg1);
s32 func_80231A24();
extern char D_802533F4[];
extern char D_80253410[];
extern s32 D_8025C3E0;
extern u16 D_80280BE6;

void func_8021BAE0(s32 arg0) {

    if (arg0 >= (s32) D_80280BE6) {
        func_80231A24(D_802533F4, arg0);
        return;
    }
    if (*(u8 *)((u8 *)D_8025C3E0 + (arg0 * 0x24) + 9) == 0) {
        func_80231A24(D_80253410, arg0);
        return;
    }
    func_8021ACB0(arg0, 0xFFFF);
    *(u8 *)((u8 *)D_8025C3E0 + (arg0 * 0x24) + 9) = 0;
}
