typedef struct { u8 b[0x28]; } Blk;
void __osSiRawStartDma(s32, void *);
void osSiGetAccess(void);
void osSiRelAccess(void);
s32 __osPfsGetStatus(s32, s32);
s32 __osPackRamReadData(s32, u16);
s32 func_8024A640(void *);
s32 osRecvMesg(s32, s32, s32);
extern u8 gContPifBuffer[];
extern s8 __osContLastCmd;

s32 func_80245710(s32 arg0, s32 arg1, u16 arg2, u8 *arg3) {
    u8 sp54[0x28];
    u8 *p;
    s32 s4;
    s32 s5;
    s32 i;
    s32 old;
    s32 pad[2];

    pad[0] = 0;
    __osContLastCmd = 2;
    s5 = 2;
    osSiGetAccess();
    __osPackRamReadData(arg1, arg2);
    __osSiRawStartDma(1, gContPifBuffer);
    osRecvMesg(arg0, 0, 1);
loop_1:
    p = gContPifBuffer;
    __osSiRawStartDma(0, gContPifBuffer);
    osRecvMesg(arg0, 0, 1);
    for (i = 0; i < arg1; i++) {
        p++;
    }
    *(Blk *)sp54 = *(Blk *)p;
    s4 = (sp54[2] & 0xC0) >> 4;
    if (s4 == 0) {
        if (sp54[0x26] != func_8024A640(&sp54[6])) {
            s4 = __osPfsGetStatus(arg0, arg1);
            if (s4 != 0) {
                osSiRelAccess();
                return s4;
            }
            s4 = 4;
        } else {
            p = sp54;
            do {
                u8 t5 = p[6];
                p += 4;
                *arg3 = t5;
                arg3 += 4;
                arg3[-3] = p[3];
                arg3[-2] = p[4];
                arg3[-1] = p[5];
            } while (p != sp54 + 0x20);
        }
    } else {
        s4 = 1;
    }
    old = s5 < 0;
    if (s4 == 4) {
        s5 -= 1;
        if (!old) {
            goto loop_1;
        }
    }
    osSiRelAccess();
    return s4;
}
