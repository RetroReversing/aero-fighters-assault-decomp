/* Partial candidate from function #798863918446 in project #186; rechecked locally. */
/* Draft from identical target func_802450E8, retargeted and judged independently. */
/* Draft from identical target func_802450E8, retargeted and judged independently. */
typedef struct {
    u8 pad0[0x18];
    u16 unk18;
    u8 unk1A;
    u8 unk1B;
    u16 unk1C;
    u16 unk1E;
} UnkInfo;

s32 __osIdCheckSum(u8 *, u16 *, u16 *);
s32 __osRepairPackId(void *, u8 *, u8 *);
s32 __osCheckPackId(void *, u8 *);
s32 __osPfsSelectBank(void);
s32 func_80245710(s32, s32, s32, u8 *);

s32 func_802450E8(void *arg0) {
    u32 sp84;
    u16 sp82;
    u16 sp80;
    UnkInfo sp60;
    UnkInfo sp40;
    u32 pad3C;
    UnkInfo *volatile sp38;
    s32 ret;
    s32 var_a0;
    u8 *var_v1;
    u8 temp_t7;

    if (*(u8 *)((u8 *)arg0 + 0x65) != 0)
    {
        ret = __osPfsSelectBank();
        *(u8 *)((u8 *)arg0 + 0x65) = 0;
        if (ret != 0)
        {
            return ret;
        }
    }
    ret = func_80245710(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8), 1, (u8 *)&sp60);
    if (ret != 0)
    {
        return ret;
    }
    __osIdCheckSum((u8 *)&sp60, &sp82, &sp80);
    sp38 = &sp60;
    if ((sp60.unk1C != sp82) || (sp60.unk1E != sp80))
    {
        ret = __osCheckPackId(arg0, (u8 *)&sp60);
        if (ret == 0xA)
        {
            ret = __osRepairPackId(arg0, (u8 *)&sp60, (u8 *)&sp40);
            if (ret != 0)
            {
                return ret;
            }
            sp38 = &sp40;
        }
        else if (ret != 0)
        {
            return ret;
        }
    }
    if (sp38->unk18 & 1)
    {
    }
    else
    {
        u16 temp;
        ret = __osRepairPackId(arg0, (u8 *)sp38, (u8 *)&sp40);
        if (ret != 0)
        {
            return ret;
        }
        sp38 = &sp40;
        temp = sp38->unk18;
        if (!(temp & 1))
        {
            return 0xB;
        }
    }
    var_v1 = (u8 *)sp38;
    for (var_a0 = 0; var_a0 != 0x20; var_a0++)
    {
        *(u8 *)((u8 *)arg0 + var_a0 + 0xC) = var_v1[var_a0];
    }
    *(s32 *)((u8 *)arg0 + 0x4C) = sp38->unk1B;
    temp_t7 = sp38->unk1A;
    ret = temp_t7 & 0xFF;
    *(s32 *)((u8 *)arg0 + 0x58) = (ret * 8) + 8;
    *(s32 *)((u8 *)arg0 + 0x60) = (ret * 2) + 3;
    *(s32 *)((u8 *)arg0 + 0x50) = 0x10;
    *(s32 *)((u8 *)arg0 + 0x5C) = ((ret * 8) + 8) + (ret * 8);
    *(s32 *)((u8 *)arg0 + 0x54) = 8;
    *(u8 *)((u8 *)arg0 + 0x64) = temp_t7;
    ret = func_80245710(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8), 7, (u8 *)arg0 + 0x2C);
    if (ret != 0)
    {
        return ret;
    }
    else
    {
        return 0;
    }
}
