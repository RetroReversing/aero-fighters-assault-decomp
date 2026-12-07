typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int D_80285E70[];
extern int D_80285EAC;
extern unsigned char D_80285EB1;

void __osPackReadData(void)
{
    Buf8 pattern;
    volatile s32 i;
    unsigned char *slot;
    unsigned char *temp;

    i = 0;
    do {
        D_80285E70[i] = 0;
    } while (++i < 16);
    (*(int *)((s8 *)D_80285E70 + 0x3C)) = 1;
    temp = pattern.b;
    temp[0] = 0xFF;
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
            i = i;
            slot += 8;
        } while (++i < (s32)D_80285EB1);
    }
    *slot = 0xFE;
}
