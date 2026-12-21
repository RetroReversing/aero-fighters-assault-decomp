/* Partial candidate from function #244813136673 in project #57; rechecked locally. */
typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int __osContPifRam[];
extern int __osContRequestFlag;
extern unsigned char __osMaxControllers;

void __osPackReadData(void)
{
    Buf8 pattern;
    unsigned char * volatile slot;
    s32 temp;
    s32 temp_c;

    { volatile s32 i; i = 0;
    slot = (unsigned char *)__osContPifRam;
    do {
        __osContPifRam[i] = 0;
        temp = i + 1;
        i = temp;
    } while (temp < 16);
    pattern.b[0] = 0xFF; pattern.b[1] = 1; __osContRequestFlag = 1; pattern.b[2] = 4;
    pattern.b[3] = 1; *(u16 *)&pattern.b[4] = 0xFFFF; pattern.b[6] = 0xFF;
    pattern.b[7] = 0xFF;

    slot = (unsigned char *)__osContPifRam;
    if ((s32)__osMaxControllers > 0) {
        i = 0;
        do {
            *(Buf8 *)slot = pattern;
            temp_c = i + 1;
            i = temp_c;
            slot += 8;
        } while (temp_c < (s32)__osMaxControllers);
    }
    *slot = 0xFE;
} }
