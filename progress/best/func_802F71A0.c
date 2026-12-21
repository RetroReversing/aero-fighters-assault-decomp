s32 getObjectSlot(s32, s32);
s32 func_802EA078(void *, void *, void *, void *, void *, void *, void *, void *, void *, s32);
s32 getFurthestStageIndex(void);
extern s32 D_80328AF0;
extern s32 gSlotBase;
extern u8 sGameMode;
extern s32 menuCursorFlags[];

void func_802F71A0(u8 *arg0, u8 arg1) {
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 v0;
    s32 tmp;

    *(u8 *)(arg0 + 0xBE) = arg1 & 0xFF;
    if (D_80328AF0 == 0) {
        D_80328AF0 = gSlotBase;
    }
    v0 = getObjectSlot(D_80328AF0, 1);
    *(s32 *)(arg0 + 0x60) = func_802EA078(arg0, arg0 + 0x64, arg0 + 0x68, arg0 + 0x6C, arg0 + 0x70, arg0 + 0x74, arg0 + 0x1D4, arg0 + 0x1D0, arg0 + 0xB8, v0);
    *(s32 *)(arg0 + 0xA8) = *(s32 *)(arg0 + 0x68) + *(s32 *)(arg0 + 0x6C) + *(s32 *)(arg0 + 0x64);
    tmp = sGameMode;
    if (tmp == 0xC) {
        v0 = 1;
    } else {
        v0 = 0;
    }
    if (v0 != 0) {
        s32 v0_a1;
        v0_a1 = getObjectSlot(D_80328AF0, 2);
        sp6C = v0_a1;
        *(s32 *)(arg0 + 0x84) = func_802EA078(arg0, arg0 + 0x88, arg0 + 0x8C, arg0 + 0x90, arg0 + 0x94, arg0 + 0x98, arg0 + 0x9C, &sp68, arg0 + 0xB8, v0_a1);
        func_802EA078(arg0, &sp68, &sp64, &sp60, &sp5C, &sp58, arg0 + 0x9C, arg0 + 0xB4, &sp68, sp6C);
        *(s32 *)(arg0 + 0xAC) = (*(s32 *)(arg0 + 0x8C) + *(s32 *)(arg0 + 0x90)) + (*(s32 *)(arg0 + 0x88));
    }
    func_802EA078(arg0, &sp68, &sp64, &sp60, &sp5C, &sp58, arg0 + 0x1D4, &sp54, arg0 + 0xB8, getObjectSlot(D_80328AF0, 1));
    if (arg0[0xBE] == 0 && sGameMode != 7 && getFurthestStageIndex() != 0xA) {
        *(s32 *)(arg0 + 0x1D4) = 0;
        *(s32 *)(arg0 + 0x1D0) = 0;
        *(s32 *)(arg0 + 0x1CC) = 0;
    }
    if (arg0[0xBE] == 0 && getFurthestStageIndex() != 0xA) {
        *(s32 *)(arg0 + 0x1D4) = 0;
        *(s32 *)(arg0 + 0x1D0) = 0;
        *(s32 *)(arg0 + 0x1CC) = 0;
    }
    *(s32 *)(arg0 + 0x8) = menuCursorFlags[1];
    *(s32 *)(arg0 + 0xA0) += *(s32 *)(arg0 + 0x8);
    if (sGameMode < 0xC) {
        menuCursorFlags[1] += *(s32 *)(arg0 + 0x1D4);
        *(s32 *)(arg0 + 0x1D4) = menuCursorFlags[1];
        menuCursorFlags[1] = (*(s32 *)(arg0 + 0x1CC)) + ((*(s32 *)(arg0 + 0x1D0) + menuCursorFlags[1]));
    }
}
