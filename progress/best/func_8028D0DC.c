void func_80307D64(s32); /* extern */
void func_8029C4F4(s32, s32); /* extern */
void func_80305904(s32); /* extern */
void func_80288DE4(s32); /* extern */
extern u8 D_8032AA80;

void func_8028D0DC(void *arg0) {
    switch (D_8032AA80) {
    case 18:
        func_80305904(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 17:
        func_8029C4F4(*(s32 *)((u8 *)arg0 + 0x1B0), 0x28);
        break;
    case 19:
        func_80288DE4(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    case 20:
        break;
    case 16:
        func_80307D64(*(s32 *)((u8 *)arg0 + 0x1B0));
        break;
    }
}
