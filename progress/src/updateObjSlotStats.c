s32 getObjectSlot(s32, s32);
s32 calcResultBonusScores(void *, void *, void *, void *, void *, void *, void *, void *, void *, s32);
s32 getFurthestStageIndex(void);
extern s32 D_80328AF0;
extern s32 gSlotBase;
extern u8 sGameMode;
extern s32 menuCursorFlags[];

/* Refreshes an object's stat fields from its object slots and the global menu cursor flags. Also zeroes the object's timing fields while the game is not in the active modes. */ void updateObjSlotStats(u8 *obj, u8 flagByte) {
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 slotIdx;
    s32 modeTmp;

    modeTmp = (s32)(obj + 0x9C);
    *(u8 *)(obj + 0xBE) = flagByte & 0xFF;
    if (D_80328AF0 == 0) {
        D_80328AF0 = gSlotBase;
    }
    slotIdx = getObjectSlot(D_80328AF0, 1);
    *(s32 *)(obj + 0x60) = calcResultBonusScores(obj, obj + 0x64, obj + 0x68, obj + 0x6C, obj + 0x70, obj + 0x74, obj + 0x1D4, obj + 0x1D0, obj + 0xB8, slotIdx);
    *(s32 *)(obj + 0xA8) = *(s32 *)(obj + 0x68) + *(s32 *)(obj + 0x6C) + *(s32 *)(obj + 0x64);
    modeTmp = sGameMode;
    if (modeTmp == 0xC) {
        slotIdx = 1;
    } else {
        slotIdx = 0;
    }
    if (slotIdx != 0) {
        sp6C = getObjectSlot(D_80328AF0, 2);
        *(s32 *)(obj + 0x84) = calcResultBonusScores(obj, obj + 0x88, obj + 0x8C, obj + 0x90, obj + 0x94, obj + 0x98, obj + 0x9C, &sp68, obj + 0xB8, sp6C);
        calcResultBonusScores(obj, &sp68, &sp64, &sp60, &sp5C, &sp58, obj + 0x9C, obj + 0xB4, &sp68, sp6C);
        *(s32 *)(obj + 0xAC) = (*(s32 *)(obj + 0x8C) + *(s32 *)(obj + 0x90)) + (*(s32 *)(obj + 0x88));
    }
    calcResultBonusScores(obj, &sp68, &sp64, &sp60, &sp5C, &sp58, obj + 0x1D4, &sp54, obj + 0xB8, getObjectSlot(D_80328AF0, 1));
    if (obj[0xBE] == 0 && sGameMode != 7 && getFurthestStageIndex() != 0xA) {
        *(s32 *)(obj + 0x1D4) = 0;
        *(s32 *)(obj + 0x1D0) = 0;
        *(s32 *)(obj + 0x1CC) = 0;
    }
    if (obj[0xBE] == 0 && getFurthestStageIndex() != 0xA) {
        *(s32 *)(obj + 0x1D4) = 0;
        *(s32 *)(obj + 0x1D0) = 0;
        *(s32 *)(obj + 0x1CC) = 0;
    }
    *(s32 *)(obj + 0x8) = menuCursorFlags[1];
    *(s32 *)(obj + 0xA0) += *(s32 *)(obj + 0x8);
    if (sGameMode < 0xC) {
        menuCursorFlags[1] += *(s32 *)(obj + 0x1D4);
        *(s32 *)(obj + 0x1D4) = menuCursorFlags[1];
        menuCursorFlags[1] = (*(s32 *)(obj + 0x1CC)) + ((*(s32 *)(obj + 0x1D0) + menuCursorFlags[1]));
    }
}
