extern s32 D_802508F8;
extern s32 D_802550B0[];
extern s32 D_802550E0[];
extern s8 D_80280BC0[];
void func_80231A24(void *);

void func_80231D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ap;
    s32 key;
    s32 val;
    s32 *home;

    home = &arg0;
    if (D_802508F8 != 0) {
        func_80231A24(D_802550B0);
    }
    key = *home;
    ap = (u8 *)&arg1;
    while (key != 0) {
        ap = (u8 *)(((u32)ap + 3) & ~3);
        ap += 4;
        val = *(s32 *)(ap - 4);
        switch (key) {
        case 14:
            *(s16 *)(D_80280BC0 + 0x20) = val;
            break;
        case 15:
            *(s16 *)(D_80280BC0 + 0x22) = val;
            break;
        case 16:
            *(s16 *)(D_80280BC0 + 0x24) = val;
            break;
        case 17:
            *(s16 *)(D_80280BC0 + 0x26) = val;
            break;
        case 18:
            *(s16 *)(D_80280BC0 + 0x28) = val;
            break;
        case 19:
            *(s16 *)(D_80280BC0 + 0x2A) = val;
            break;
        case 20:
            *(s16 *)(D_80280BC0 + 0x2C) = val;
            break;
        case 21:
            *(s16 *)(D_80280BC0 + 0x36) = val;
            break;
        case 22:
            *(s16 *)(D_80280BC0 + 0x2E) = val;
            break;
        case 34:
            *(s16 *)(D_80280BC0 + 0x30) = val;
            break;
        case 35:
            *(s16 *)(D_80280BC0 + 0x32) = val;
            break;
        case 23:
            *(s16 *)(D_80280BC0 + 0x38) = val;
            break;
        case 24:
            *(s16 *)(D_80280BC0 + 0x3A) = val;
            break;
        case 25:
            *(s16 *)(D_80280BC0 + 0x3C) = val;
            break;
        case 27:
            *(s16 *)(D_80280BC0 + 0x34) = val;
            break;
        case 28:
            *(s16 *)(D_80280BC0 + 0x3E) = val;
            break;
        case 29:
            *(s16 *)(D_80280BC0 + 0x42) = val;
            break;
        case 30:
            *(s16 *)(D_80280BC0 + 0x40) = val;
            break;
        case 31:
            *(s16 *)(D_80280BC0 + 0x44) = val;
            break;
        case 32:
            *(s16 *)(D_80280BC0 + 0x46) = val;
            break;
        case 33:
            *(s16 *)(D_80280BC0 + 0x48) = val;
            break;
        case 36:
            *(s16 *)(D_80280BC0 + 0x18) = val;
            break;
        default:
            func_80231A24(D_802550E0);
            break;
        }
        ap = (u8 *)(((u32)ap + 3) & ~3);
        key = *(s32 *)ap;
        ap += 4;
    }
}
