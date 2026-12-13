s32 func_802AED6C(s32 arg0, s32 arg1)
{
    s32 ret;

    switch (arg1) {
    case 1:
        ret = arg0 + 0x4B88;
        break;
    case 2:
        ret = arg0 + 0x6368;
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
