s32 debugPrintf();
s32 allocSpriteObjBlock();
extern char D_80325030[];
extern char D_80325050[];
s32 func_802A3740(s32 arg0, u8 *arg1_in, u8 arg2, u8 *arg3, s32 arg4)
{
  u8 idx;
    u8 i;
    s32 ret;
    s32 found;
    s32 *p;
    u8 * arg1;
  arg1 = arg1_in;
  arg1_in = 0;

    found = 0;
    ret = 0;
    
    for (i = 0; i < *arg1; i++)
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
        debugPrintf(D_80325030, arg4, *arg1 + 1, ((s32) ((u8)arg2)));
        *arg3 = *arg3 + 1;
    } else {
        p = (s32 *)(arg0 + i * 4);
        allocSpriteObjBlock(p);
        ret = *p;
        if (ret == 0) {
            debugPrintf(D_80325050, 4, arg4);
        } else {
            *arg1 = *arg1 + 1;
        }
    }
    return ret;
}
