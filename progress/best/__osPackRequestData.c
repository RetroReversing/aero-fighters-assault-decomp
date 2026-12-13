typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int __osContPifRam[];
extern int __osContRequestFlag;
extern unsigned char __osMaxControllers;

void __osPackRequestData(unsigned char arg0)
{
    Buf8 pattern;
    unsigned char * volatile slot;
    s32 temp;
    unsigned char *temp2;

    { volatile s32 i; i = 0;
    do {
        __osContPifRam[i] = 0;
        temp = i + 1;
        i = temp;
    } while (temp < 16);
    __osContRequestFlag = 1;
    temp2 = (unsigned char *)__osContPifRam;
    slot = temp2;
    do { pattern.b[0] = 0xFF; } while (0);
    do { pattern.b[1] = 1; } while (0);
    do { pattern.b[2] = 3; } while (0);
    pattern.b[3] = arg0;
    do { pattern.b[4] = 0xFF; } while (0);
    do { pattern.b[5] = 0xFF; } while (0);
    do { pattern.b[6] = 0xFF; } while (0);
    do { pattern.b[7] = 0xFF; } while (0);

    i = 0;
    if ((s32)__osMaxControllers > 0) {
        do {
            *(Buf8 *)slot = pattern;
            temp = i + 1;
            i = temp;
            slot += 8;
        } while (temp < (s32)__osMaxControllers);
    }
    *slot = 0xFE;
} }
