#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
struct ObjXform { s8 pad[0x50]; };
void copy_matrix(void *, void *);
void fault_assert(s32, s32, s32);
extern struct ObjXform gObjXformTable[];
extern char sAssertMsgIndexLtAudNears[];
extern char sAssertFileAear[];

void func_80200144(u16 arg0, void *arg1) {
    if (!(arg0 < 1)) {
        fault_assert((s32) sAssertMsgIndexLtAudNears, (s32) sAssertFileAear, 0x42);
    }
    copy_matrix(&gObjXformTable[arg0], arg1);
}

