void func_8022B780(s8 *arg0, u8 arg1, u32 arg2)
{
    u32 i;
    s8 *p;
    u8 temp;

    temp = arg1;
    i = 0;
    p = arg0;
    if (arg2 != 0) {
        do {
            i++;
            *p = temp;
            p++;
        } while (i < arg2);
    }
}
