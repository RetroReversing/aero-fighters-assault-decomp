#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32 arg0, s32 arg1);
s32 debugPrintf();
extern char sDobjFreeIdNoDobjMsg[];
extern char sDobjFreeIdAlreadyFreeMsg[];
extern s32 gEntityTable;
extern u16 gEntityCount;

void func_8021BAE0(s32 arg0) {

    if (arg0 >= (s32) gEntityCount) {
        debugPrintf(sDobjFreeIdNoDobjMsg, arg0);
        return;
    }
    if (*(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) == 0) {
        debugPrintf(sDobjFreeIdAlreadyFreeMsg, arg0);
        return;
    }
    uvDobjSetModel(arg0, 0xFFFF);
    *(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) = 0;
}
