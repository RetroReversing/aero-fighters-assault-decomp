typedef struct { u8 b[0x28]; } Blk;
void __osSiRawStartDma(s32, void *);
void func_80245AD0(void);
void func_80245B14(void);
s32 __osPfsGetStatus(s32, s32);
s32 __osPackRamReadData(s32, u16);
s32 func_8024A640(void *);
s32 osRecvMesg(s32, s32, s32);
extern u8 gContPifBuffer[];
extern s8 __osContLastCmd;

s32 func_80245710(s32 arg0, s32 arg1_in, u16 arg2, u8 *arg3) {
  s32 arg1;
    u8 sp54[0x28];
    u8 *var_s0;
    u8 *var_s1;
    
    s32 var_s4;
    s32 var_s5;
    s32 i;
    s32 old;
    { long long phantom_wide = arg0; }
  arg1 = arg1_in;

    
    
    __osContLastCmd = 2;
    func_80245AD0();
    __osPackRamReadData((var_s5 = 2, arg1), (u16)arg2);
    __osSiRawStartDma(1, gContPifBuffer);
    osRecvMesg(arg0, 0, 1);
loop_1:
    var_s0 = gContPifBuffer;
    __osSiRawStartDma(0, gContPifBuffer);
    osRecvMesg(arg0, 0, 1);
    for (i = 0; i < arg1; i++) {
        var_s0++;
    }
    *(Blk *)sp54 = *(Blk *)var_s0;
    i = (sp54[2] & 0xC0); var_s4 = i >> 4;
    if (var_s4 == 0) {
        if (sp54[0x26] != func_8024A640(&sp54[6])) {
            var_s4 = __osPfsGetStatus(arg0, arg1);
            if (var_s4 != 0) {
                func_80245B14();
            } else {
                var_s4 = 4;
                goto block_20;
            }
        } else {
            var_s0 = sp54;
            do {
                u8 t5 = var_s0[6];
                var_s0 += 4;
                *arg3 = t5;
                arg3 += 4;
                arg3[-3] = var_s0[3];
                arg3[-2] = var_s0[4];
                arg3[-1] = var_s0[5];
            } while (var_s0 != sp54 + 0x20);
            goto block_20;
        }
    } else {
        var_s4 = 1;
block_20:
        old = var_s5 < 0;
        if (var_s4 != 4 || (var_s5 -= 1, old)) {
            func_80245B14();
        } else {
            goto loop_1;
        }
    }
    return var_s4;
}
