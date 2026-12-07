void func_802011EC(void);
s32 func_80204530(void);
void func_802238F0(s32);
s32 func_8022BA58(s32);
extern s32 alCSPNew();
extern void *alHeapDBAlloc();
extern s32 alHeapInit();
extern s32 alSeqFileNew();
extern s32 alSndpNew();
extern s32 func_802000A0();
extern s32 func_80203930();
extern s32 func_802048EC();
extern s32 func_80223840();
extern s32 func_80223B30();
extern s32 func_8022B460();
extern s32 func_8022B780();
extern s32 func_80231A24();
extern s32 osSendMesg();
extern s32 D_8024E5AC;
extern s32 D_8024E5B0;
extern s32 D_8024E5B4;
extern u8 D_8024E5B8[];
extern u8 D_80252860[];
extern u8 D_8025288C[];
extern s32 D_8025B8BC;
extern s32 D_8025B8D0;
extern s32 D_8025B8F0;
extern u8 D_8025B8F8[];
extern u8 D_8025B918[];
extern u8 D_8025B928[];
extern u8 D_8025B950[];
extern u8 D_8025B970[];
extern void *D_8025B98C;
extern void *D_8025B990;
extern s32 D_80275244;
extern u16 D_80280BFC;

void func_8020455C(void) {
    s32 sp40;
    s32 sp54;
    s32 sp16C;
    s32 sp168;
    u8 sp58[0x108];
    u8 sp48[8];
    s16 sp4A;
    s32 var_s0;
    s32 var_v0;
    s16 temp_a2;
    void *var_v1;

    var_s0 = 0;
    sp40 = func_80204530();
    func_80231A24(D_80252860, sp40, func_80204530() + 0x80000400, 0x80000400);
    D_8025B8BC = func_8022BA58(D_80280BFC * 0x14);
    func_8022B780(D_8025B8BC, 0, D_80280BFC * 0x14);
    D_8025B8D0 = func_8022BA58(D_80280BFC * 0x18);
    func_8022B780(D_8025B8D0, 0, D_80280BFC * 0x18);
    D_8025B8F0 = func_8022BA58(D_80280BFC * 4);
    func_8022B780(D_8025B8F0, 0, D_80280BFC * 4);
    func_802011EC();
    func_802000A0();
    func_80203930();
    func_8022B780(D_8024E5AC, 0, func_80204530());
    alHeapInit(D_8025B918, D_8024E5AC, func_80204530());
    *(s32 *)(D_8025B928 + 0) = 0x20;
    *(s32 *)(D_8025B928 + 4) = 0x20;
    *(s32 *)(D_8025B928 + 8) = 0x100;
    *(s32 *)(D_8025B928 + 0x10) = 0;
    *(s8 *)(D_8025B928 + 0x1C) = 6;
    *(s32 *)(D_8025B928 + 0x18) = 0;
    *(void **)(D_8025B928 + 0x14) = D_8025B918;
    M2C_MEMCPY_ALIGNED(sp58, D_8024E5B8, 0x108);
    *(void **)(D_8025B928 + 0x20) = sp58;
    func_802048EC(D_8025B928, 0x6E);
    *(s32 *)(D_8025B950 + 0) = 0x10;
    *(s32 *)(D_8025B950 + 4) = 0x100;
    *(s8 *)(D_8025B950 + 8) = 0x10;
    *(void **)(D_8025B950 + 0xC) = D_8025B918;
    *(s32 *)(D_8025B970 + 0) = 0x10;
    *(s32 *)(D_8025B970 + 4) = 0x100;
    *(void **)(D_8025B970 + 8) = D_8025B918;
    alSndpNew(D_8024E5B4, D_8025B970, D_8025B950, D_8025B918);
    alCSPNew(D_8024E5B0, D_8025B950, D_8025B950);
    osSendMesg(D_8025B8F8, 0, 1);
    if (D_80275244 != 0) {
        sp54 = func_80223840(D_80275244);
        func_80223B30(sp54, 0, &sp16C, 0x53455153, 0, 2);
        func_802238F0(sp54);
        func_8022B460(sp48, sp16C, 8);
        sp168 = (sp4A * 8) + 4;
        D_8025B98C = alHeapDBAlloc(0, 0, D_8025B918, 1, sp168);
        func_8022B460(D_8025B98C, sp16C, sp168);
        alSeqFileNew(D_8025B98C, sp16C);
        var_s0 = 0;
        var_v0 = 0;
        temp_a2 = *(s16 *)((u8 *)D_8025B98C + 2);
        var_v1 = D_8025B98C;
        if (temp_a2 > 0) {
            do {
                s32 t = *(s32 *)((u8 *)var_v1 + 8);
                var_v0 += 8;
                if (t >= var_s0) {
                    var_s0 = t;
                }
                var_v1 = (u8 *)var_v1 + 2;
            } while (var_v0 < temp_a2 * 8);
        }
        if (var_s0 & 1) {
            var_s0 += 1;
        }
        D_8025B990 = alHeapDBAlloc(0, 0, D_8025B918, 1, var_s0);
        return;
    }
    func_80231A24(D_8025288C);
}
