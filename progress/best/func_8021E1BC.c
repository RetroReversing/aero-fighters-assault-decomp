extern s32 gRecordPool24;
f32 func_80222E50(void);

void func_8021E1BC(s32 arg0)
{
    u8 *rec;
    u8 *sub;
    s32 idx;
    s32 t;
    f32 f;

    rec = (u8 *)((arg0 * 0x18) + gRecordPool24);
    sub = rec + 8;
    *(f32 *)(rec + 4) -= *(f32 *)(sub + 0xC) * func_80222E50();
    if (!(0.0f < *(f32 *)(rec + 4)) && (*(f32 *)(rec + 4) <= 0.0f)) {
        idx = rec[2];
        do {
            switch (sub[8]) {
            case 0:
                t = idx;
                if (sub[9] == 0) {
                    s32 temp;
                    u8 temp2;
                    temp2 = sub[0];
                    temp = (t + 1) % temp2;
                    rec[2] = (u8)temp;
                } else {
                    rec[2] = (u8)((sub[0] + t - 1) % sub[0]);
                }
                idx = rec[2];
                break;
            case 1:
                if (sub[9] == 0) {
                    t = idx + 1;
                    rec[2] = t;
                    idx = t;
                    idx &= 0xFF;
                    if (sub[0] == idx) {
                        rec[0] = 0;
                        return;
                    }
                } else {
                    if (idx == 0) {
                        rec[0] = 0;
                        return;
                    }
                    t = idx - 1;
                    rec[2] = t;
                    idx = t & 0xFF;
                }
                break;
            case 2:
                if (sub[9] == 0) {
                    t = idx + 1;
                    do {
                        rec[2] = t;
                    } while (0);
                    idx = t & 0xFF;
                    if (sub[0] == idx + 1) {
                        sub[9] = 1;
                        idx = rec[2];
                    }
                } else {
                    t = idx - 1;
                    rec[2] = t;
                    idx = rec[2];
                    if (idx == 0) {
                        sub[9] = 0;
                        idx = rec[2];
                    }
                }
                break;
            }
            *(f32 *)(rec + 4) += *(f32 *)((s8 *)(*(s32 *)(sub + 4)) + idx * 8 + 4);
        } while (*(f32 *)(rec + 4) <= 0.0f);
    }
}
