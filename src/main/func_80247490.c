#include "decompdecomp_sync_b013b22f3198948efa54.h"
#line 1 "func.c"
s32 func_80247490(Thread* thread) {
    if (thread == 0) {
        thread = (Thread*)__osRunningThread;
    }
    return thread->pri;
}

