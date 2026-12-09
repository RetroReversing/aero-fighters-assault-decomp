s32 func_803021B8(s32, void *, u8, s32, s32);
void func_80302394(s32, void *);
void func_803025E4(s32, void *, s32);
s32 func_80305E10(s32, s32, s32);
extern s32 D_8032B734;

void func_80307368(u8 *arg0, f32 unused_parameter, s32 arg1) {
    s32 temp_v0;

    if (arg0[0x381] != 0xFF) {
        if (arg1 & 0xFF) {
            temp_v0 = func_80305E10(0x1F4, 0xFA, 0);
            if (func_803021B8(D_8032B734 + 0x8F4, arg0 + 0x38C, arg0[0x381], temp_v0, 8) != 0) {
                func_803025E4(D_8032B734 + 0x8F4, arg0 + 0x38C, 0x3F4B020C);
            }
        } else {
            func_80302394(D_8032B734 + 0x8F4, arg0 + 0x38C);
        }
    }
}
