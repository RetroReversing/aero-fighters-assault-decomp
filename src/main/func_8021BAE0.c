#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32 arg0, s32 arg1);
s32 debugPrintf();
extern char sDobjFreeIdNoDobjMsg[];
extern char sDobjFreeIdAlreadyFreeMsg[];
extern s32 gEntityTable;
extern u16 gEntityCount;

/* Frees dobj id dobjId: logs and returns if the id is out of range or already free; otherwise clears its model and marks its entry (0x24 bytes, flag at +9) free. */
void func_8021BAE0(s32 dobjId) {

    if (dobjId >= (s32) gEntityCount) {
        debugPrintf(sDobjFreeIdNoDobjMsg, dobjId);
        return;
    }
    if (*(u8 *)((u8 *)gEntityTable + (dobjId * 0x24) + 9) == 0) {
        debugPrintf(sDobjFreeIdAlreadyFreeMsg, dobjId);
        return;
    }
    uvDobjSetModel(dobjId, 0xFFFF);
    *(u8 *)((u8 *)gEntityTable + (dobjId * 0x24) + 9) = 0;
}
