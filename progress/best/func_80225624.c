s32 func_80225424();
void *func_8022B948();

void *func_80225624(s32 arg0) {
    u8 sp3D;
    s32 var_s0;
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *temp_v0;

    func_80225424(&sp3D, &arg0, 1);
    temp_s3 = func_8022B948(sp3D * 8, 4);
    var_s0 = 0;
    if ((s32) sp3D > 0) {
        do {
            temp_s1 = (var_s0 * 8) + temp_s3;
            func_80225424(temp_s1, &arg0, 2);
            func_80225424(temp_s1 + 4, &arg0, 4);
            *(temp_s3 + (var_s0 << 3) + 2) = 0xFF;
            var_s0 = (var_s0 + 1) & 0xFFFF;
        } while (var_s0 < (s32) sp3D);
    }
    temp_v0 = func_8022B948(0x10, 4);
    func_80225424(temp_v0 + 8, &arg0, 1);
    func_80225424(temp_v0 + 9, &arg0, 1);
    func_80225424(temp_v0 + 0xC, &arg0, 4);
    *(u8 **)(temp_v0 + 4) = temp_s3;
    *temp_v0 = sp3D;
    return temp_v0;
}
