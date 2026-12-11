#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021ACB0(s32 arg0, s32 arg1);
s32 func_80231A24();
extern char sDobjFreeIdNoDobjMsg[];
extern char sDobjFreeIdAlreadyFreeMsg[];
extern s32 gEntityTable;
extern u16 gEntityCount;

void func_8021BAE0(s32 arg0) {

    if (arg0 >= (s32) gEntityCount) {
        func_80231A24(sDobjFreeIdNoDobjMsg, arg0);
        return;
    }
    if (*(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) == 0) {
        func_80231A24(sDobjFreeIdAlreadyFreeMsg, arg0);
        return;
    }
    func_8021ACB0(arg0, 0xFFFF);
    *(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) = 0;
}
