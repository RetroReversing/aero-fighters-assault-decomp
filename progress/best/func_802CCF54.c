s32 isButtonJustPressed();
s32 playMenuClickSound(s32);
extern s32 D_803270BC[];

s32 func_802CCF54(u8 *arg0) {
    s32 p1;
    s32 p2;
    u8 q1;
    u8 q2;
    u8 q3;
    u8 sp24;
    u32 cur;
    u8 i;
    s32 t;
    s32 want;
    s32 mine;

    if (arg0[0x89] == 1) {
        sp24 = arg0[0x1B];
    } else {
        sp24 = arg0[0x1C];
    }
    cur = sp24;
    if (isButtonJustPressed(arg0[0x89] - 1, 1) != 0) {
        i = 0;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 2) != 0) {
        i = 1;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 4) != 0) {
        i = 2;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 8) != 0) {
        i = 3;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x10) != 0) {
        i = 4;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x20) != 0) {
        i = 5;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x100) != 0) {
        i = 6;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x200) != 0) {
        i = 7;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x400) != 0) {
        i = 8;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x800) != 0) {
        i = 9;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x2000) != 0) {
        i = 10;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x4000) != 0) {
        i = 11;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x8000) != 0) {
        i = 12;
    } else {
        return 1;
    }
    want = D_803270BC[i];
    mine = *(s32 *)(arg0 + cur * 4 + 0x38);
    if (want == mine) {
        return 1;
    }
    i = 0;
    do {
        if (want == *(s32 *)(arg0 + i * 4 + 0x38) && i != cur) {
            *(s32 *)(arg0 + i * 4 + 0x38) ^= mine;
            *(s32 *)(arg0 + cur * 4 + 0x38) ^= *(s32 *)(arg0 + i * 4 + 0x38);
            *(s32 *)(arg0 + i * 4 + 0x38) ^= *(s32 *)(arg0 + cur * 4 + 0x38);
            break;
        }
        t = i + 1;
        i = t & 0xFF;
    } while (i < 13);
    playMenuClickSound(*(s32 *)(arg0 + 8));
    return 0;
}
