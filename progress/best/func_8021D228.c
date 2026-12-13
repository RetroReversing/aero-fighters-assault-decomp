s32 func_80231A24();
extern void *gChanState;
extern char sUvEnvNotInDatasetMsgAlt[];
extern char sUvEnvUnknownPropertyMsgAlt[];

#define VA_NEXT(ap, T) ((ap) = ((ap) + 3) & ~3, (ap) += 4, *(T *)((ap) - 4))

void func_8021D228(u32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 arg1_entry = arg1;
    u32 arg0_entry = arg0;
    u32 ap;
    u8 *s1;
    u32 type;
    f32 zero;
    f32 val;
    s8 **temp;

    zero = 0.0f;
    temp = (s8 **)(*(s32 *)((s8 *)gChanState + 0x14) + arg0_entry * 4);
    s1 = *temp;
    ap = (u32)&arg1_entry;
    if (s1 == NULL) {
        func_80231A24(sUvEnvNotInDatasetMsgAlt, arg0_entry);
        return;
    }
    for (;;) {
        type = VA_NEXT(ap, u32);
        switch (type) {
        case 3:
            {
                f32 *p = VA_NEXT(ap, f32 *);
                if (*(f32 *)(s1 + 0x18) != zero) {
                    val = *(f32 *)(s1 + 0x14) / *(f32 *)(s1 + 0x18);
                } else {
                    val = zero;
                }
                *p = val;
            }
            break;
        case 4:
            *(u8 *)VA_NEXT(ap, u32) = s1[8];
            *(u8 *)VA_NEXT(ap, u32) = s1[9];
            *(u8 *)VA_NEXT(ap, u32) = s1[10];
            *(u8 *)VA_NEXT(ap, u32) = s1[11];
            return;
        case 1:
            *(u8 *)VA_NEXT(ap, u32) = s1[4];
            *(u8 *)VA_NEXT(ap, u32) = s1[5];
            *(u8 *)VA_NEXT(ap, u32) = s1[6];
            *(u8 *)VA_NEXT(ap, u32) = s1[7];
            break;
        case 2:
            *(u8 *)VA_NEXT(ap, u32) = s1[0];
            *(u8 *)VA_NEXT(ap, u32) = s1[0];
            *(u8 *)VA_NEXT(ap, u32) = s1[0];
            *(u8 *)VA_NEXT(ap, u32) = s1[0];
            break;
        case 0:
        default:
            func_80231A24(sUvEnvUnknownPropertyMsgAlt, type);
            break;
        }
    }
}
