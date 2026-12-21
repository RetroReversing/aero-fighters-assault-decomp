s32 initObjSlotFromTables(void *, s32, s32);
u32 getMenuCursorIndex();
s32 getCraftSideExtraFlag(s32);

/* Fills the fighter-select object's slot table: four fixed entries, up to two more for the extra flags, then a count of entries picked by the menu cursor index. */ void initFighterSelectSlots(void *objBase) {
    u32 cursorIndex;
    s32 pad[2];
    s32 hasExtraA;
    s32 extraCount;
    s32 hasExtraB;
    s32 i;
    s32 kind;
    s32 slotIndex;

    cursorIndex = getMenuCursorIndex();
    hasExtraA = getCraftSideExtraFlag(0xA) & 0xFF;
    hasExtraB = getCraftSideExtraFlag(0xB) & 0xFF;
    kind = 0;
    slotIndex = 0;
    initObjSlotFromTables(objBase, kind, slotIndex);
    kind++;
    slotIndex++;
    initObjSlotFromTables(objBase, kind, slotIndex);
    kind++;
    slotIndex++;
    initObjSlotFromTables(objBase, kind, slotIndex);
    kind++;
    slotIndex++;
    initObjSlotFromTables(objBase, kind, slotIndex);
    kind++;
    slotIndex++;
    if (hasExtraA != 0) {
        initObjSlotFromTables(objBase, kind, slotIndex);
        kind++;
        slotIndex++;
    } else {
        kind++;
    }
    if (hasExtraB != 0) {
        initObjSlotFromTables(objBase, kind, slotIndex);
        kind++;
        slotIndex++;
    } else {
        kind++;
    }
    switch (cursorIndex) {
    case 0:
        extraCount = 0;
        break;
    case 1:
        extraCount = 1;
        break;
    case 2:
    case 9:
        extraCount = 2;
        break;
    case 3:
        extraCount = 3;
        break;
    case 4:
    case 8:
        extraCount = 4;
        break;
    case 5:
    case 10:
        extraCount = 5;
        break;
    case 6:
    case 7:
    case 11:
        extraCount = 6;
        break;
    }
    i = 0;
    if (extraCount > 0) {
        do {
            initObjSlotFromTables(objBase, kind, slotIndex);
            i++;
            kind++;
            slotIndex++;
        } while (i != extraCount);
    }
    *(s32 *)((s8 *)objBase + 0xB4) = slotIndex;
}
