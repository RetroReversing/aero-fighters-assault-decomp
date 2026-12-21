void func_80307D64(s32); /* extern */
void releaseStageResources(s32, s32); /* extern */
void func_80305904(s32); /* extern */
void func_80288DE4(s32); /* extern */
extern u8 sGameMode;

void releaseEnemyModel(void *arg0) {
    s32 mode = sGameMode;
    switch (mode) {
    case 0x10:
        func_80307D64(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 0x11:
        releaseStageResources(*(s32 *)((u8 *)arg0 + 0x1B0), 0x28);
        break;
    case 0x12:
        func_80305904(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 0x13:
        func_80288DE4(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    }
}
