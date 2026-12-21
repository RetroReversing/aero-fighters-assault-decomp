#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 getVehicleState();                                /* extern */

/* Reads the vehicle state and dispatches on states 1-11 through a jump table; every case is empty in this build. */
void func_802E7DB4(void) {
    s32 state;

    state = getVehicleState();
    switch (state) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        break;
    }
}

