s32 debugPrintf();
extern char D_80326270[];
extern u8 gCoinCount;

/* Prints the coin count and, if any coins are left, removes one and returns 1; otherwise returns 0. */ s32 tryConsumeCoin(volatile s32 arg0) {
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
