s32 __osSumcalc();
s32 __osPfsSelectBank();
s32 func_80245710();
s32 __osBlockSum(void *arg0, u8 arg1, u16 *arg2, u8 arg3)
{
    s32 i ; s32 temp ;
    u8 sp38[0x20];
do { } while (0);

    *((s8 *)arg0 + 0x65) = arg3;
    temp = __osPfsSelectBank(arg0);
    if (temp != 0) {
        return temp;
    }
    i = 0;
    do {
        temp = func_80245710(*(s32 *)((s8 *)arg0 + 4), *(s32 *)((s8 *)arg0 + 8), ((arg1 * 8) + i) & 0xFFFF, sp38);
        if (temp != 0) {
            *((s8 *)arg0 + 0x65) = 0;
            __osPfsSelectBank(arg0);
            return temp;
        }
        *arg2 = *arg2 + __osSumcalc(sp38, 0x20);
        i++;
    } while (i != 8);
    *((s8 *)arg0 + 0x65) = 0;
    return __osPfsSelectBank(arg0);
}
