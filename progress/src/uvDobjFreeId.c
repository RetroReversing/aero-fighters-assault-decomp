s32 uvDobjSetModel(s32 arg0, s32 arg1);
s32 debugPrintf();
extern char sDobjFreeIdNoDobjMsg[];
extern char sDobjFreeIdAlreadyFreeMsg[];
extern s32 gEntityTable;
extern u16 gEntityCount;

void uvDobjFreeId(s32 arg0) {

    if (arg0 >= (s32) gEntityCount) {
        debugPrintf(sDobjFreeIdNoDobjMsg, arg0);
        return;
    }
    if (*(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) == 0) {
        debugPrintf(sDobjFreeIdAlreadyFreeMsg, arg0);
        return;
    }
    uvDobjSetModel(arg0, 0xFFFF);
    *(u8 *)((u8 *)gEntityTable + (arg0 * 0x24) + 9) = 0;
}
