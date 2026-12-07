s32 func_80318784(s32);

s32 func_802C57D8(void *arg0, s32 arg1, void *arg2) {
    s32 temp_v0;
    s32 t;
    s32 ret;

    temp_v0 = func_80318784(arg1);
    switch (temp_v0) {
    case 4:
    case 11:
        ret = 0;
        if (*(s32 *)((s8 *)arg2 + 4) == 0x14) {
            t = *(s32 *)((s8 *)arg2 + 0x18C) + 1;
            if (t != 0) {
                *(s8 *)((s8 *)arg0 + 0x175) = 1;
                ret = 1;
            } else {
                *(s8 *)((s8 *)arg0 + 0x175) = 0;
            }
        } else {
            *(s8 *)((s8 *)arg0 + 0x175) = 0;
        }
        break;
    case 2:
        ret = 0;
        if (*(s32 *)((s8 *)arg2 + 4) == 0x17) {
            t = *(s32 *)((s8 *)arg2 + 0x18C) + 1;
            if (t != 0) {
                *(s8 *)((s8 *)arg0 + 0x178) = 1;
                ret = 1;
            } else {
                *(s8 *)((s8 *)arg0 + 0x178) = 0;
            }
        } else {
            *(s8 *)((s8 *)arg0 + 0x178) = 0;
        }
        break;
    case 1:
    case 10:
        ret = 0;
        if (*(s32 *)((s8 *)arg2 + 4) == 0x16) {
            t = *(s32 *)((s8 *)arg2 + 0x18C) + 1;
            if (t != 0) {
                *(s8 *)((s8 *)arg0 + 0x177) = 1;
                ret = 1;
            } else {
                *(s8 *)((s8 *)arg0 + 0x177) = 0;
            }
        } else {
            *(s8 *)((s8 *)arg0 + 0x177) = 0;
        }
        break;
    case 3:
        ret = 0;
        if (*(s32 *)((s8 *)arg2 + 4) == 0x15) {
            if (*(s32 *)((s8 *)arg2 + 0xEC) == 5) {
                t = *(s32 *)((s8 *)arg2 + 0x18C) + 1;
                if (t != 0) {
                    *(s8 *)((s8 *)arg0 + 0x176) = 1;
                    ret = 1;
                } else {
                    *(s8 *)((s8 *)arg0 + 0x176) = 0;
                }
            } else {
                *(s8 *)((s8 *)arg0 + 0x176) = 0;
            }
        } else {
            *(s8 *)((s8 *)arg0 + 0x176) = 0;
        }
        break;
    default:
        *(s8 *)((s8 *)arg0 + 0x174) = 0;
        ret = 0;
        break;
    }
    return ret;
}
