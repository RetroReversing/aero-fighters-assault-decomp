#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802C6460(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_t6;

    temp_t6 = (arg1 + 0xF) & ~0xF;
    (*(s32 *)((char *)(temp_t6) + 8)) = 0;
    (*(s32 *)((char *)(temp_t6) + 0xC)) = 0;
    arg2 = (unsigned)arg2 - (temp_t6 - arg1);
    (*(s32 *)((char *)(temp_t6) + 4)) = (s32) (((unsigned)arg2 & ~0xF) - 0x10);
    (*(s16 *)((char *)(temp_t6) + 2)) = 1;
    (*(s16 *)((char *)(temp_t6) + 0)) = 0x7373;
    *arg0 = temp_t6;
}

