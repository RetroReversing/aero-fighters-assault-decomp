/* Reads one 32-bit word from cartridge address devAddr into data while holding PI access. */ s32 osPiReadIo(u32 devAddr, u32 *data)
{
    register s32 status;
    osPiGetAccess();
    status = osPiRawReadIo(devAddr, data);
    osPiReleaseAccess();
    return status;
}
