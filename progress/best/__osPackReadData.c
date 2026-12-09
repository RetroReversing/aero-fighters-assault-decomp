typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int D_80285E70[];
extern int D_80285EAC;
extern unsigned char D_80285EB1;

void __osPackReadData(void)
{
    volatile s32 i;
    Buf8 pattern;
    unsigned char * volatile slot;
    s32 temp;

    slot = (unsigned char *)D_80285E70;
    i = 0;
    do {
        D_80285E70[i] = 0;
        temp = i + 1;
        i = temp;
    } while (temp < 16);
    D_80285EAC = 1;
    pattern.b[0] = 0xFF;
    pattern.b[1] = 1;
    pattern.b[2] = 4;
    pattern.b[3] = 1;
    *(u16 *)&pattern.b[4] = 0xFFFF;
    pattern.b[6] = 0xFF;
    pattern.b[7] = 0xFF;

    slot = (unsigned char *)D_80285E70;
    i = 0;
    if ((s32)D_80285EB1 > 0) {
        do {
            *(Buf8 *)slot = pattern;
            slot += 8;
            temp = i + 1;
            i = temp;
        } while (temp < (s32)D_80285EB1);
    }
    *slot = 0xFE;
}
