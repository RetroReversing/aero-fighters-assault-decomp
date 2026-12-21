void func_80307D64(s32); /* extern */
void releaseStageResources(s32, s32); /* extern */
void func_80305904(s32); /* extern */
void func_80288DE4(s32); /* extern */
extern u8 sGameMode;

void func_8028D0DC(void *arg0) {
    s32 idx = sGameMode - 0x10;
    switch (idx) {
    case 0:
        func_80307D64(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 1:
        releaseStageResources(*(s32 *)((u8 *)arg0 + 0x1B0), 0x28);
        break;
    case 2:
        func_80305904(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 3:
        func_80288DE4(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 4:
        break;
    }
}
