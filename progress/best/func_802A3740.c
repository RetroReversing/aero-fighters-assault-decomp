s32 func_80231A24();
s32 func_802A575C();
extern char D_80325030[];
extern char D_80325050[];
s32 func_802A3740(s32 arg0, u8 *arg1_in, u8 arg2, u8 *arg3, s32 arg4)
{
  u8 idx;
    u8 i = 0;
    s32 ret;
    s32 found;
    s32 *p;
    u8 * arg1;
  arg1 = arg1_in;
  arg1_in = 0;

    found = 0;
    ret = 0;
    
    for (; i < *arg1; i++)
    {
            p = *(s32 **)(arg0 + i * 4);
            if (p != NULL && *(u8 *)((u8 *)p + 0x275) == 0) {
                idx = i;
                found = 1;
                break;
            }
    }
    if (found) {
        ret = *(s32 *)(arg0 + idx * 4);
    } else if (i >= ((s32) ((u8)arg2))) {
        func_80231A24(D_80325030, arg4, *arg1 + 1, ((s32) ((u8)arg2)));
        *arg3 = *arg3 + 1;
    } else {
        p = (s32 *)(arg0 + i * 4);
        func_802A575C(p);/*__repair_loop_weight*/do {
        ret = *p;} while (0);
        if (ret == 0) {
            func_80231A24(D_80325050, 4, arg4);
        } else {
            *arg1 = *arg1 + 1;
        }
    }
    return ret;
}
