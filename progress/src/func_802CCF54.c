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
    s32 sel;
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
        sel = 0;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 2) != 0) {
        sel = 1;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 4) != 0) {
        sel = 2;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 8) != 0) {
        sel = 3;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x10) != 0) {
        sel = 4;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x20) != 0) {
        sel = 5;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x100) != 0) {
        sel = 6;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x200) != 0) {
        sel = 7;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x400) != 0) {
        sel = 8;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x800) != 0) {
        sel = 9;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x2000) != 0) {
        sel = 10;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x4000) != 0) {
        sel = 11;
    } else if (isButtonJustPressed(arg0[0x89] - 1, 0x8000) != 0) {
        sel = 12;
    } else {
        return 1;
    }
    want = D_803270BC[sel]; mine = ((s32 *)(arg0 + 0x38))[cur];
    if (want == mine) {
        return 1;
    }
    i = 0;
    do {
        if (want == ((s32 *)(arg0 + 0x38))[i] && sp24 != i) {
            ((s32 *)(arg0 + 0x38))[i] ^= mine;
            ((s32 *)(arg0 + 0x38))[cur] ^= ((s32 *)(arg0 + 0x38))[i];
            ((s32 *)(arg0 + 0x38))[i] ^= ((s32 *)(arg0 + 0x38))[cur];
            break;
        }
        i++;
    } while (i < 13);
    playMenuClickSound(*(s32 *)(arg0 + 8));
    return 0;
}

