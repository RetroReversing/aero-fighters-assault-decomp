extern u8 menuCursorFlags[];
extern u8 D_80348B58[];
extern u8 D_80348B64[];
extern u8 D_80348B6D[];
extern u8 gEntityFlags[];
extern u8 D_80348B7C[];
extern u8 D_80348B84[];
extern u8 D_80348B8C[];
extern u8 D_80348B94[];
void setEntityFlag(s32, s32);

void func_8030CFB4(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5, u8 arg6, u8 arg7) {
    u8 *temp_v0;
    u8 *temp_v1;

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
        temp_v1 = D_80348B7C;
        temp_v1[0] = arg5;
        temp_v1[1] = arg6;
        temp_v1[2] = arg7;
        return;
    case 2:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x30) = arg0;
        *(u8 *)(temp_v0 + 0x37) = arg2;
        temp_v1 = D_80348B84;
        temp_v1[0] = arg5;
        temp_v1[1] = arg6;
        temp_v1[2] = arg7;
        return;
    case 3:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x38) = arg0;
        *(u8 *)(temp_v0 + 0x3F) = arg2;
        temp_v1 = D_80348B8C;
        temp_v1[0] = arg5;
        temp_v1[1] = arg6;
        temp_v1[2] = arg7;
        return;
    case 4:
        temp_v0 = menuCursorFlags;
        *(s32 *)(temp_v0 + 0x40) = arg0;
        *(u8 *)(temp_v0 + 0x47) = arg2;
        temp_v1 = D_80348B94;
        temp_v1[0] = arg5;
        temp_v1[1] = arg6;
        temp_v1[2] = arg7;
        return;
    default:
        return;
    }
}
