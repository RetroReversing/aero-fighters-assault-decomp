/* Sets the RSP program counter if the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */ int setRspPcIfHalted(unsigned int pc, unsigned int flag) {
    int unused;
    flag = *(volatile unsigned int *)0xA4040010;
    if (!(flag & 1)) {
        return -1;
    }
    *(volatile unsigned int *)0xA4080000 = pc;
    return 0;
}
 



