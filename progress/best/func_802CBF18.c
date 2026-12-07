void func_80288DE4(s32);
void func_8029C4F4(s32, s32);
void func_80305904(s32);
void func_80307D64(s32);

void func_802CBF18(u8 *arg0) {
    u8 t = arg0[0x1B];
    { long long phantom_wide = (arg0[0x1B]); }
    switch (t) {
    case 2:
        func_80305904(*(s32 *)(arg0 + 0x78));
        return;
    case 3:
        func_80288DE4(*(s32 *)(arg0 + 0x78));
        return;
    case 1:
        func_8029C4F4(*(s32 *)(arg0 + 0x78), 0x28);
        return;
    case 0:
        func_80307D64(*(s32 *)(arg0 + 0x78));
        /* fallthrough */
    case 4: default:
        return;
    }
}
