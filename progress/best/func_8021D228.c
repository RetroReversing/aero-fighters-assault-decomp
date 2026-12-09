s32 func_80231A24();
extern void *D_8024E710;
extern char D_80253528[];
extern char D_8025354C[];

#define VA_NEXT(ap, T) ((ap) = ((ap) + 3) & ~3, (ap) += 4, *(T *)((ap) - 4))

void func_8021D228(u32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u32 ap;
    u8 *s1;
    u32 type;
    f32 zero;
    f32 val;

    zero = 0.0f;
    s1 = *(s8 **)(*(s32 *)((s8 *)D_8024E710 + 0x14) + arg0 * 4);
    ap = (u32)&arg1;
    if (s1 == NULL) {
        func_80231A24(D_80253528, arg0);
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
            break;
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
            func_80231A24(D_8025354C, type);
            break;
        }
    }
}
