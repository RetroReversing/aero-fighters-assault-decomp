#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrintf();
extern char D_80326270[];
extern u8 gCoinCount;

/* Prints the coin count and, if any coins are left, removes one and returns 1; otherwise returns 0. */ s32 func_802AB7A0(volatile s32 arg0) {
    u8 coins;
    u8 consumed;

    coins = gCoinCount;
    debugPrintf(D_80326270, coins);
    if ((s32) coins > 0) {
        gCoinCount = (unsigned)coins - 1;
        consumed = 1;
    } else {
        consumed = 0;
    }
    return consumed & 0xFF;
}

