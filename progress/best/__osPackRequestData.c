extern s32 D_80285E70[];
extern s32 D_80285EAC;
extern u8 D_80285EB1;

void __osPackRequestData(u8 arg0) {
    s32 i;
    u8 pkt[8];
    s32 *spC;

    i = 0;
    do {
        D_80285E70[i] = 0;
        i++;
    } while (i < 0x10);
    D_80285EAC = 1;
    spC = D_80285E70;
    pkt[0] = 0xFF;
    pkt[1] = 1;
    pkt[2] = 3;
    pkt[3] = arg0;
    pkt[4] = 0xFF;
    pkt[5] = 0xFF;
    pkt[6] = 0xFF;
    pkt[7] = 0xFF;
    i = 0;
    if ((s32) D_80285EB1 > 0) {
        do {
            spC[0] = *(s32 *) pkt;
            spC[1] = *(s32 *) (pkt + 4);
            i++;
            spC += 2;
        } while (i < (s32) D_80285EB1);
    }
    *(u8 *) spC = 0xFE;
}
