#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 advanceKeyframeSequence();
extern s32 uvTSeqRecords;
extern u16 gSeqObjCapacity;

/* Steps every keyframe sequence record (0x18 bytes each, up to gSeqObjCapacity) whose active byte is set. */ void func_8021DDE4(void)
{
    s32 i;

    i = 0;
    if ((s32) gSeqObjCapacity > 0) {
        
        do {
            if (*(u8 *) ((s8 *) uvTSeqRecords + i * 0x18) != 0) {
                advanceKeyframeSequence(i);
            }
            i += 1;
            
        } while (i < (s32) gSeqObjCapacity);
    }
}

