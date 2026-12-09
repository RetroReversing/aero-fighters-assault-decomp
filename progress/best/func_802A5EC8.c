/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_80231A24();               /* extern */
s32 func_8029DDD8(void *, void *);              /* extern */
s32 func_8029E4CC(void *, s32);             /* extern */
s32 func_802F6BA4(void *, s32);                 /* extern */
void func_802F71A0(void *, s32);             /* extern */
s32 func_8030A2A8();                                /* extern */
s32 func_8030CAA4(u8);                          /* extern */
extern s32 D_80325AA0;
extern s32 D_80325AD8;
extern u8 D_8032AA80;
extern u8 D_8032AA84;

void func_802A5EC8(u8 *arg0) {
    
    void *sp24;
    void *sp20;
    register u8 *temp_v1_2;
    s32 temp_v0_5;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    u8 *temp_v1;
    s32 var_v0;
    u8 *temp_v1_3;
    u8 *temp_v1_4;

    if (((*(u8 *)((char *)(arg0) + 0x3343)) == 0) && ((*(u8 *)((char *)(arg0) + 0x35E0)) == 0)) {
        s32 *temp;
        temp = *(s32 **)((char *)(arg0) + 0x6F00);
        temp_v1 = temp;
        if (temp_v1 != NULL) {
            temp_v0 = (*(s32 **)((char *)(temp_v1) + 0x1A0));
            (*(s32 (**)(void *, s32, s32))((char *)(temp_v0) + 0x54))((*(s16 *)((char *)(temp_v0) + 0x50)) + temp_v1, (*(s32 *)((char *)(arg0) + 0x32A8)), (*(s32 *)((char *)(arg0) + 0x32B0)));
            do { temp_v1_2 = (*(s32 **)((char *)(arg0) + 0x6F00)); } while (0);
            temp_v0_2 = (*(s32 **)((char *)(temp_v1_2) + 0x1A0));
            if (!((*(s32 (**)(void *, s32, s32))((char *)(temp_v0_2) + 0x9C))((*(s16 *)((char *)(temp_v0_2) + 0x98)) + temp_v1_2, (*(s32 *)((char *)(arg0) + 0x32A8)), (*(s32 *)((char *)(arg0) + 0x32B0))) & 0xFF)) {
                var_v0 = D_8032AA80 == 0xD;
                if (var_v0 != 0) {
                    var_v0 = D_8032AA84 == 3;
                }
                if ((D_8032AA80 != 2) && !(var_v0 & 0xFF)) {
void *sp2C;

                    func_80231A24(&D_80325AA0, D_8032AA84);
                    temp_a0 = arg0 + 0x3570;
                    func_802F71A0((arg0 + 0x6D0), 0);
                    sp2C = temp_a0;
                    func_8029DDD8(temp_a0, arg0 + 0x4DD4);
                    (*(s8 *)((char *)(arg0) + 0x3624)) = 2;
                    func_8029E4CC(temp_a0, 1);
                    (*(s8 *)((char *)(arg0) + 0x3628)) = 2;
                }
            }
        }
        temp_v1_3 = (*(s32 **)((char *)(arg0) + 0x6FBC));
        if (temp_v1_3 != NULL) {
            temp_v0_3 = (*(s32 **)((char *)(temp_v1_3) + 0x1A0));
            (*(s32 (**)(void *, s32, s32))((char *)(temp_v0_3) + 0x54))((*(s16 *)((char *)(temp_v0_3) + 0x50)) + temp_v1_3, (*(s32 *)((char *)(arg0) + 0x32A8)), (*(s32 *)((char *)(arg0) + 0x32B0)));
            temp_v1_4 = (*(s32 **)((char *)(arg0) + 0x6FBC));
            { u8 *__fence_temp_v1_4; do { __fence_temp_v1_4 = temp_v1_4; } while (0); temp_v0_4 = (*(s32 **)((char *)(__fence_temp_v1_4) + 0x1A0)); }
            if (!((*(s32 (**)(void *, s32, s32))((char *)(temp_v0_4) + 0x9C))((*(s16 *)((char *)(temp_v0_4) + 0x98)) + temp_v1_4, (*(s32 *)((char *)(arg0) + 0x32A8)), (*(s32 *)((char *)(arg0) + 0x32B0))) & 0xFF)) {
void *sp2C;

                sp20 = arg0 + 0x4DD4;
                sp24 = arg0 + 0x6D0;
                sp2C = arg0 + 0x3570;
                func_80231A24(&D_80325AD8);
                func_8030CAA4(D_8032AA80);
                func_802F71A0(sp24, 1);
                temp_v0_5 = D_8032AA80;
                if (temp_v0_5 != 0xD) {
                    if (temp_v0_5 == 7) {
                        if (func_8030A2A8() == 0xA) {
                            goto block_15;
                        }
                        goto block_16;
                    }
block_15:
                    if ((unsigned)D_8032AA80 == 0xB) {
                        goto block_16;
                    }
                } else {
block_16:
                    func_802F6BA4(sp24, (*(s32 *)((char *)(arg0) + 0x89C)) + ((*(s32 *)((char *)(arg0) + 0x8A0)) + (*(s32 *)((char *)(arg0) + 0x8A4))));
                }
                func_8029DDD8(sp2C, sp20);
                (*(s8 *)((char *)(arg0) + 0x3624)) = 1;
                func_8029E4CC(sp2C, 1);
                (*(s8 *)((char *)(arg0) + 0x3628)) = 1;
            }
        }
    }
}
