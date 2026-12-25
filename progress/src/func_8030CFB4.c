extern u8 menuCursorFlags[];
extern u8 D_80348B58[];
extern u8 D_80348B64[];
extern u8 D_80348B6D[];
extern u8 gEntityFlags[];
void setEntityFlag(s32, s32);

void func_8030CFB4(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    u8 *temp_v0;
    u8 *colour;

    switch (arg3) {
    case 0:
        *(s16 *)(gEntityFlags + arg1 * 2) = 0;
        *(s32 *)(D_80348B58 + arg1 * 4) = arg0;
        *(u8 *)(D_80348B6D + arg1) = arg2;
        temp_v0 = D_80348B64 + arg1 * 3;
        temp_v0[0] = arg5;
        temp_v0[1] = arg6;
        temp_v0[2] = arg7;
        setEntityFlag(arg4, arg1);
        return;
    case 1:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x28) = arg0;
        *(u8 *)(temp_v0 + 0x2F) = arg2;
        colour = &menuCursorFlags[0x2C - (arg1 & 0)];
        colour[0] = arg5;
        colour[1] = arg6;
        colour[2] = arg7;
        return;
    case 2:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x30) = arg0;
        *(u8 *)(temp_v0 + 0x37) = arg2;
        colour = &menuCursorFlags[0x34 - (arg1 & 0)];
        colour[0] = arg5;
        colour[1] = arg6;
        colour[2] = arg7;
        return;
    case 3:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x38) = arg0;
        *(u8 *)(temp_v0 + 0x3F) = arg2;
        colour = &menuCursorFlags[0x3C - (arg1 & 0)];
        colour[0] = arg5;
        colour[1] = arg6;
        colour[2] = arg7;
        return;
    case 4:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x40) = arg0;
        *(u8 *)(temp_v0 + 0x47) = arg2;
        colour = &menuCursorFlags[0x44 - (arg1 & 0)];
        colour[0] = arg5;
        colour[1] = arg6;
        colour[2] = arg7;
        return;
    default:
        return;
    }
}
