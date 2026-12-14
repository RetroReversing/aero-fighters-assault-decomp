s32 func_803138B4(u8 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 50; i++) {
        if (arg1 == ((s16 *)(arg0 + 0x402))[i]) {
            return 1;
        }
    }
    return 0;
}
