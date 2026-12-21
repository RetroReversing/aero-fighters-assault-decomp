#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_80227DE8 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 allocStreamCursor();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 func_80226C48();
extern s32 gResourceSlotTable;

s32 func_80227E9C(s32 arg0) {
int __repair_literal;

    s32 temp_v0;
    s32 sp34;
    unsigned int sp30;
    s32 sp2C;
    s32 var_v0;
__repair_literal = 4;


    do { temp_v0 = allocStreamCursor(*(s32 *)(gResourceSlotTable + ((unsigned)arg0 * __repair_literal))); } while (0);
    var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 1);
    if (var_v0) {
        do {
            if (var_v0 == 0x434F4D4D) {
                sp2C = func_80226C48(sp30);
            }
            var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 1);
        } while (var_v0 != 0);
    }/*__repair_call_balance*/if(__repair_literal){
    freeStreamCursor(temp_v0);}else{
    freeStreamCursor(temp_v0);}
    return sp2C;
}

