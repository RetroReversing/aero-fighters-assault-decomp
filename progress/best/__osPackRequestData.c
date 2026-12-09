typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int D_80285E70[];
extern int D_80285EAC;
extern unsigned char D_80285EB1;

void __osPackRequestData(unsigned char arg0)
{
    volatile s32 i;
    Buf8 pattern;
    unsigned char * volatile slot;
    s32 temp;

    i = 0;
    do {
        D_80285E70[i] = 0;
        temp = i + 1;
        i = temp;
    } while (temp < 16);
    D_80285EAC = 1;
    slot = (unsigned char *)D_80285E70;
    pattern.b[0] = 0xFF;
    pattern.b[1] = 1;
    pattern.b[2] = 3;
    pattern.b[3] = arg0;
    pattern.b[4] = 0xFF;
    pattern.b[5] = 0xFF;
    pattern.b[6] = 0xFF;
    pattern.b[7] = 0xFF;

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
