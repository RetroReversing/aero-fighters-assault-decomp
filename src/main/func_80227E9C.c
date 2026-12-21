#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to loadResourceComm (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 uvExpandTextureImg();
extern s32 gResourceSlotTable;

s32 func_80227E9C(s32 arg0) {
int __repair_literal;

    s32 temp_v0;
    s32 sp34;
    unsigned int sp30;
    s32 sp2C;
    s32 var_v0;
__repair_literal = 4;


    do { temp_v0 = allocIffFileSlot(*(s32 *)(gResourceSlotTable + ((unsigned)arg0 * __repair_literal))); } while (0);
    var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 1);
    if (var_v0) {
        do {
            if (var_v0 == 0x434F4D4D) {
                sp2C = uvExpandTextureImg(sp30);
            }
            var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 1);
        } while (var_v0 != 0);
    }/*__repair_call_balance*/if(__repair_literal){
    freeStreamCursor(temp_v0);}else{
    freeStreamCursor(temp_v0);}
    return sp2C;
}

