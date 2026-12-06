s32 osPiReadIo(u32 devAddr, u32 *data)
{
    register s32 ret;
    func_80246C00();
    ret = osPiRawReadIo(devAddr, data);
    func_80246C44();
    return ret;
}
