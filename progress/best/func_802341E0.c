s32 func_8022B948();
s32 debugPrintf();
extern void *gChanState;
extern char sUvSprtSetBlitSizeWarnMsg[];
extern char sSpriteUnsupportedFormatMsg[];
extern s32 gSpritePool;

void func_802341E0(u8 *arg0, s32 arg1) {
    s16 *var_v1;
    s16 *d;
    s32 n;

    n = 12;
    var_v1 = *(s16 **)(*(s32 *)((u8 *)gChanState + 0x4C) + arg1 * 4);
    if ((*(u16 *)(arg0 + 0xC) == 0xFFFF || *(u16 *)(arg0 + 0xC) != 0xFFF) &&
        (var_v1[3] != *(s16 *)(arg0 + 4) || var_v1[4] != *(s16 *)(arg0 + 6))) {
        debugPrintf(sUvSprtSetBlitSizeWarnMsg, ((s32)gSpritePool - (s32)arg0) / 100, arg0);
        *(s32 *)(arg0 + 0x5C) = 0;
        *(s32 *)(arg0 + 0x60) = 0;
    }
    *(s32 *)(arg0 + 0x4C) = *(s32 *)&var_v1[10];
    *(u16 *)(arg0 + 0xC) = 0xFFFF;
    *(s16 *)(arg0 + 4) = var_v1[3];
    *(s16 *)(arg0 + 6) = var_v1[4];
    *(s16 *)(arg0 + 0x1C) = var_v1[3];
    *(s16 *)(arg0 + 0x1E) = var_v1[4];
    *(s32 *)(arg0 + 0x4C) = *(s32 *)&var_v1[10];
    *(s16 *)(arg0 + 0x40) = var_v1[7];
    *(s16 *)(arg0 + 0x42) = var_v1[7] * n + 24;
    *(s16 *)(arg0 + 0x44) = var_v1[6];
    *(s16 *)(arg0 + 0x46) = var_v1[6];
    arg0[0x48] = (u8)var_v1[1];
    switch (var_v1[2]) {
    case 4:  arg0[0x49] = 0; break;
    case 8:  arg0[0x49] = 1; break;
    case 0x10: arg0[0x49] = 2; break;
    case 0x20: arg0[0x49] = 3; break;
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    *(s16 *)(arg0 + 0x3E) = 1;
    if (*(s32 *)(arg0 + 0x5C) == 0) {
        *(s32 *)(arg0 + 0x5C) = func_8022B948(var_v1[7] * n * 8 + 0xC0, 8, arg0);
    }
    if (*(s32 *)(arg0 + 0x60) == 0) {
        *(s32 *)(arg0 + 0x60) = func_8022B948(var_v1[7] * n * 8 + 0xC0, 8, arg0);
    }
    d = (s16 *)(arg0 + 0x18);
    switch (var_v1[1]) {
    case 0:
        if (var_v1[2] == 0x10) d[10] = 0x222; else d[10] = 2;
        break;
    case 3:
        d[10] = 0x202;
        break;
    case 4:
        d[10] = 0x200;
        break;
    default:
        do { do { debugPrintf(sSpriteUnsupportedFormatMsg, var_v1[1], arg0); } while (0); } while (0);
        d[10] = 0x222;
        break;
    }
    d[8] = 0;
    d[9] = 0;
    d[11] = 0x1234;
    arg0[0x18] = 0xFF; arg0[0x1A] = 0xFF; arg0[0x19] = 0xFF; arg0[0x1B] = 0xFF;
    d[14] = 0;
    d[15] = 0;
    *(s32 *)(arg0 + 0x20) = 0;
    *(s16 *)(arg0 + 0x40) = 0;
    *(s16 *)(arg0 + 0x42) = 0;
    *(f32 *)(arg0 + 8) = 1.0f;
    *(f32 *)(arg0 + 0xC) = 1.0f;
}
