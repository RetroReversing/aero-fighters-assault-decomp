void func_8022B780(u8 *arg0, u8 arg1, u32 arg2) {
    u32 i = 0;
    if (arg2 != 0) {
        do {
            arg0[i] = arg1;
        } while (++i < arg2);
    }
}
