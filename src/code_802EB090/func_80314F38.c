#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void updateBossPatternStep(void);
void func_80314FC4(void);
void advanceBossPhase(void);
void func_80315224(void);

void func_80314F38(u8 *arg0, s32 arg1, f32 arg2) {
    *(f32 *)(arg0 + 0xDBC) = *(f32 *)(arg0 + 0xDBC) + arg2;
    switch (arg0[0xDB8]) {
    case 1:
        updateBossPatternStep();
        return;
    case 2:
        func_80314FC4();
        return;
    case 3:
        advanceBossPhase();
        return;
    case 4:
        func_80315224();
        return;
    
        break;
    }
}

