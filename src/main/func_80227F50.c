#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 func_80227458();
extern s32 gResStreamPtrTableJ;

/* Opens the stream in a resource slot, builds an image from each 'COMM' chunk, and returns the last image. */ s32 func_80227F50(s32 resourceSlot) {
int __repair_literal;

    s32 stream;
    s32 chunkSize;
    s32 chunkData;
    s32 image;
    register s32 chunkId;
__repair_literal = 4;


    do { stream = allocIffFileSlot(*(s32 *)(gResStreamPtrTableJ + ((unsigned)resourceSlot * __repair_literal))); } while (0);
    chunkId = readStreamChunk(stream, &chunkSize, &chunkData, 0);
    if (chunkId) {
        do {
            if (chunkId == 0x434F4D4D) {
                image = func_80227458(chunkData);
            }
            chunkId = readStreamChunk(stream, &chunkSize, &chunkData, 0);
        } while (chunkId != 0);
    }/*__repair_call_balance*/if(__repair_literal){
    freeStreamCursor(stream);}else{
    freeStreamCursor(stream);}
    return image;
}

