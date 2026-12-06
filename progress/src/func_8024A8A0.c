s32 func_8024A8A0(OSPiHandle* handle, u32 devAddr, u32 data) {
    register u32 stat;

    while ((stat = *(volatile u32*)0xA4600010) & 3) {
    }
    *(volatile u32*)(0xA0000000 | (handle->baseAddress | devAddr)) = data;
    return 0;
}
