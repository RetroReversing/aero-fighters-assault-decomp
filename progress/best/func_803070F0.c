s32 func_803021B8(s32, void *, u8, s32, s32);
s32 func_80302394(s32, void *);
s32 func_80305E10(s32, s32, s32);
extern s32 D_8032B734;

void func_803070F0(u8 *arg0, s32 arg1) {
    s32 *__repair_home1 = &arg1;
    u8 temp = arg0[0x380];
    if (temp != 0xFF) {
        if (*__repair_home1 & 0xFF) {
            func_803021B8(D_8032B734 + 0x8F4, arg0 + 0x384, arg0[0x380], func_80305E10(0x1F4, 0xFA, 0), 8);
            return;
        }
        func_80302394(D_8032B734 + 0x8F4, arg0 + 0x384);
    }
}
