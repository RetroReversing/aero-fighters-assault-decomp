void func_80205640(u8);
void func_80205708(void);
void func_802057FC(void);

void func_80303894(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
  u8 temp;
    switch (arg3 & 0xFF) {
    case 0:
        temp = *(u8 *)((s8 *)arg0 + 0x10);
        if (temp != 0) {
            func_802057FC();
        }
        *(u8 *)((s8 *)arg0 + 0x10) = 1;
        *(f32 *)((s8 *)arg0 + 0xC) = 0.0f;
        func_80205640(*(u8 *)((s8 *)arg0 + 4));
        func_80205708();
        break;
    case 1:
        if (*(u8 *)((s8 *)arg0 + 0x10) != 0) {
            func_802057FC();
            *(u8 *)((s8 *)arg0 + 0x10) = 0;
            *(f32 *)((s8 *)arg0 + 0xC) = 0.0f;
            *(f32 *)((s8 *)arg0 + 0x8) = 0.0f;
        }
        break;
    case 3:
        *(f32 *)((s8 *)arg0 + 0xC) = 0.5f;
        if (*(u8 *)((s8 *)arg0 + 0x10) == 0) {
            *(f32 *)((s8 *)arg0 + 0x8) = 0.0f;
            func_80205640(*(u8 *)((s8 *)arg0 + 4));
            func_80205708();
            *(u8 *)((s8 *)arg0 + 0x10) = 1;
        }
        break;
    case 2:
        *(f32 *)((s8 *)arg0 + 0xC) = -0.5f;
        break;
    case 4:
        break;
    }
}
