#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 stepSelectTeardown(void *);
s32 updateSelectorMenu(s32);

/* Runs one step of the menu state machine (case 8: sub-object update, case 9: selector menu); returns 0 and tears down the state when the step finishes. */ s32 func_802CCAD0(void *arg0) {
    u8 keepRunning;
    void *subObj;
    void *subObjVtbl;
    void *menu;
    void *subObjPtr;

    menu = arg0;
    keepRunning = 1;
    switch (*(u8 *)((s8 *)arg0 + 0x18)) {
    case 8:
        subObjPtr = *(void **)((s8 *)menu + 0xC);
        { void *__fence_temp; do { __fence_temp = subObjPtr; } while (0); subObj = __fence_temp; }
        subObjVtbl = *(void **)((s8 *)subObj + 0xB8);
        keepRunning = 1;
        if ((*(s32 (**)(void *))((s8 *)subObjVtbl + 0xC))((s8 *)subObj + *(s16 *)((s8 *)subObjVtbl + 8)) == 0) {
            stepSelectTeardown(menu);
            keepRunning = 0;
        }
        break;
    case 9:
        keepRunning = 1;
        if (updateSelectorMenu(*(s32 *)((s8 *)menu + 0x10)) == 0) {
            stepSelectTeardown(menu);
            keepRunning = 0;
        }
        break;
    }
    return keepRunning & 0xFF;
}
