#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
void allocSubsystemSubObject(void *);
extern void func_8028A440(void);
extern s32 func_8031FA08;

/* Returns the subsystem state block (0x1308 bytes), allocating it first if none is given, and sets up its three block arrays. */ void *func_8028A8E0(void *state) {
    if ((state != NULL) || ((state = SystemHeap_Malloc(0x1308)) != NULL)) {
        allocSubsystemSubObject(state);
        systemHeapForEachBlock((u8 *)state + 0xF0, 0xF, 0x11C, &func_8031FA08);
        systemHeapForEachBlock((u8 *)state + 0x1194, 0xF, 0xC, func_8028A440);
        systemHeapForEachBlock((u8 *)state + 0x1248, 0xF, 0xC, func_8028A440);
    }
    return state;
}
