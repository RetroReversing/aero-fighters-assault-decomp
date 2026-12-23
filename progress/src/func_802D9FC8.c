extern void func_8003B244();
void func_802D9FC8(u8 *arg0) {
    arg0[0x24] = 1;
    if ((u32) arg0 < 0) {
        func_8003B244(&arg0);
    }
}
