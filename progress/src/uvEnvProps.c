s32 debugPrintf();
extern void *chanState;
extern char sUvEnvNotInDatasetMsgAlt[];
extern char sUvEnvUnknownPropertyMsgAlt[];

typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)&last + ((sizeof(last) + 3) & ~3))
#define va_arg(ap, mode) (*(mode *)((ap) = (va_list)(((s32)(ap) + 3) & ~3), (ap) += sizeof(mode), (ap) - sizeof(mode)))
#define va_end(ap)

/* Reads the requested properties (selected by 1-4 in a varargs list, ended by 0) of UV environment entry envIndex into the caller's output pointers. */ void uvEnvProps(s32 envIndex, ...) {
    va_list ap;
    u8 *envData;
    s32 prop;
    f32 average;

    envData = *(u8 **)(*(s32 *)((u8 *)chanState + 0x14) + envIndex * 4);
    va_start(ap, envIndex);
    if (envData == NULL) {
        debugPrintf(sUvEnvNotInDatasetMsgAlt, envIndex);
        return;
    }

    while (1) {
        prop = va_arg(ap, s32);
        switch (prop) {
        case 3:
            if (*(f32 *)(envData + 0x18) != 0.0f) {
                average = *(f32 *)(envData + 0x14) / *(f32 *)(envData + 0x18);
            } else {
                average = 0.0f;
            }
            *va_arg(ap, f32 *) = average;
            break;
        case 4:
            *va_arg(ap, u8 *) = envData[8];
            *va_arg(ap, u8 *) = envData[9];
            *va_arg(ap, u8 *) = envData[10];
            *va_arg(ap, u8 *) = envData[11];
            break;
        case 1:
            *va_arg(ap, u8 *) = envData[4];
            *va_arg(ap, u8 *) = envData[5];
            *va_arg(ap, u8 *) = envData[6];
            *va_arg(ap, u8 *) = envData[7];
            break;
        case 2:
            *va_arg(ap, u8 *) = envData[0];
            *va_arg(ap, u8 *) = envData[0];
            *va_arg(ap, u8 *) = envData[0];
            *va_arg(ap, u8 *) = envData[0];
            break;
        default:
            debugPrintf(sUvEnvUnknownPropertyMsgAlt, prop);
            break;
        case 0:
            return;
        }
    }
}
