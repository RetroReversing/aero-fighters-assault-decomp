void func_802903BC(s32 arg0, s16 arg1, s16 arg2, s16 arg3)
{
    void *temp_v0;
    temp_v0 = (void *)((s8 *)arg0 + (arg1 * 0x3A));
    *(s16 *)((s8 *)temp_v0 + 0x1A4) = arg2;
    *(s16 *)((s8 *)temp_v0 + 0x1A6) = arg3;
}
