#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 getFrameTime(void);
s32 updateControllerConfigMenu(void *);
s32 func_802CC190(void *);
s32 updateMenuInput(void *);
s32 updateMainMenuInput(void *);
s32 updateMainMenu(void *);
s32 handleMenuAction(void *);
s32 func_802CC8B8(void *);
s32 func_802CCAD0(void *);
s32 updateVehicleSelectInput(void *);
s32 menuHandleInput(void *);
s32 updateModeSelectMenu(void *);

/* Advances the menu timer by one frame, then runs the handler for the menu's current state (byte at +0x18) and returns its result: nonzero when the state is still busy. */ s32 func_802CD7D8(u8 *menu) {
    s32 result;

    result = 1;
    *(f32 *)menu = getFrameTime() + *(f32 *)menu;
    switch (menu[0x18]) {
    case 1:
        result = handleMenuAction(menu);
        break;
    case 2:
        result = func_802CC8B8(menu);
        break;
    case 3:
        result = func_802CC190(menu);
        break;
    case 12:
        result = updateMainMenuInput(menu);
        break;
    case 11:
        result = updateMenuInput(menu);
        break;
    case 4:
        result = updateMainMenu(menu);
        break;
    case 5:
        result = updateControllerConfigMenu(menu);
        break;
    case 6:
        result = menuHandleInput(menu);
        break;
    case 7:
        result = updateModeSelectMenu(menu);
        break;
    case 10:
        result = updateVehicleSelectInput(menu);
        break;
    case 8:
    case 9:
        result = func_802CCAD0(menu);
        break;
    }
    return result;
}
