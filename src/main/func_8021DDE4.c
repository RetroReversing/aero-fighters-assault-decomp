#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 advanceKeyframeSequence();
extern s32 uvTSeqRecords;
extern u16 gSeqObjCapacity;

void func_8021DDE4(void)
{
    s32 var_s1;

    var_s1 = 0;
    if ((s32) gSeqObjCapacity > 0) {
        
        do {
            if (*(u8 *) ((s8 *) uvTSeqRecords + var_s1 * 0x18) != 0) {
                advanceKeyframeSequence(var_s1);
            }
            var_s1 += 1;
            
        } while (var_s1 < (s32) gSeqObjCapacity);
    }
}

