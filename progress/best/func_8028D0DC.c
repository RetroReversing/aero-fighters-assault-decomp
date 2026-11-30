void func_80307D64(s32); /* extern */
void func_8029C4F4(s32, s32); /* extern */
void func_80305904(s32); /* extern */
void func_80288DE4(s32); /* extern */
extern u8 D_8032AA80;

void func_8028D0DC(void *arg0) {
    s32 idx = D_8032AA80 - 0x11;
    switch (idx) {
    case -1:
        func_80307D64(*(void **)((u8 *)arg0 + 0x1B0));
        break;
    case 1:
        func_8029C4F4(*(void **)((u8 *)arg0 + 0x1B0), 0x28);
        break;
    case 2:
        func_80305904(*(void **)((u8 *)arg0 + 0x1B0));
        break;
    case 3:
        func_80288DE4(*(void **)((u8 *)arg0 + 0x1B0));
        break;
    case 4: break;
    }
}
