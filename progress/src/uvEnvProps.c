s32 debugPrintf();
extern void *chanState;
extern char sUvEnvNotInDatasetMsgAlt[];
extern char sUvEnvUnknownPropertyMsgAlt[];

typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)&last + ((sizeof(last) + 3) & ~3))
#define va_arg(ap, mode) (*(mode *)((ap) = (va_list)(((s32)(ap) + 3) & ~3), (ap) += sizeof(mode), (ap) - sizeof(mode)))
#define va_end(ap)

void uvEnvProps(s32 arg0, ...) {
    va_list ap;
    u8 *s1;
    s32 prop;
    f32 val;

    s1 = *(u8 **)(*(s32 *)((u8 *)chanState + 0x14) + arg0 * 4);
    va_start(ap, arg0);
    if (s1 == NULL) {
        debugPrintf(sUvEnvNotInDatasetMsgAlt, arg0);
        return;
    }

    while (1) {
        prop = va_arg(ap, s32);
        switch (prop) {
        case 3:
            if (*(f32 *)(s1 + 0x18) != 0.0f) {
                val = *(f32 *)(s1 + 0x14) / *(f32 *)(s1 + 0x18);
            } else {
                val = 0.0f;
            }
            *va_arg(ap, f32 *) = val;
            break;
        case 4:
            *va_arg(ap, u8 *) = s1[8];
            *va_arg(ap, u8 *) = s1[9];
            *va_arg(ap, u8 *) = s1[10];
            *va_arg(ap, u8 *) = s1[11];
            break;
        case 1:
            *va_arg(ap, u8 *) = s1[4];
            *va_arg(ap, u8 *) = s1[5];
            *va_arg(ap, u8 *) = s1[6];
            *va_arg(ap, u8 *) = s1[7];
            break;
        case 2:
            *va_arg(ap, u8 *) = s1[0];
            *va_arg(ap, u8 *) = s1[0];
            *va_arg(ap, u8 *) = s1[0];
            *va_arg(ap, u8 *) = s1[0];
            break;
        default:
            debugPrintf(sUvEnvUnknownPropertyMsgAlt, prop);
            break;
        case 0:
            return;
        }
    }
}
