s32 __osBlockSum(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 __osPfsReleasePages(void *arg0, u16 *arg1, u8 arg2, s32 arg3, u8 arg4, u16 *arg5, s32 arg6) {
    int record_index;
    int unused_choice;
    u16 sp48;
    u16 sp4C;
    s32 v0;
    
    u16 *slot;
    u16 temp;

    slot = &arg1[arg2];
    temp = *slot;
    sp4C = temp;
    if (sp4C == 1) {
        if (arg4 > 0) {
        v0 = 1;
    } else {
        v0 = *(s32 *)((u8 *)arg0 + 0x60);
    }
    } else {
        if (((u8 *)&sp4C)[0] > 0) {
            v0 = 1;
        } else {
            v0 = *(s32 *)((u8 *)arg0 + 0x60);
        }
    }
    record_index = 1;
    unused_choice = arg0 ? 1 : 2;
    if (((u8 *)&sp4C)[record_index] < v0) {
        if (sp4C != 1) {
            return 3;
        }
    }
    *arg5 = sp4C;
    if (arg6 == 1) {
        *slot = 3;
    }
    if (arg0 != 0) unused_choice = *(int *)arg0;
    unused_choice = __osBlockSum(arg0, arg2, arg3, arg4);
    if (unused_choice != 0) {
        return unused_choice;
    }
    if (sp4C == 1) {
        return 0;
    }
    v0 = *(s32 *)((u8 *)arg0 + 0x60);
    if (sp4C >= v0) {
        for (;;) {
            u16 temp2;
            sp48 = sp4C;
            temp2 = arg1[((u8 *)&sp4C)[record_index]];
            sp4C = temp2;
            arg1[((u8 *)&sp48)[record_index]] = 3;
            unused_choice = __osBlockSum(arg0, ((u8 *)&sp48)[record_index], arg3, arg4);
            if (unused_choice != 0) {
                return unused_choice;
            }
            if (arg4 == ((u8 *)&sp4C)[0]) {
                v0 = *(s32 *)((u8 *)arg0 + 0x60);
                if (sp4C >= v0) {
                    continue;
                }
            } else {
                v0 = *(s32 *)((u8 *)arg0 + 0x60);
            }
            break;
        }
    }
    if (sp4C >= v0) {
        arg1[((u8 *)&sp4C)[record_index]] = 3;
    }
    *arg5 = sp4C;
    return 0;
}
