extern void buildFadeRampLut(f32);
extern void setFadeFog(f32);
s32 debugPrintf();
extern void *chanState;
extern char sUvEnvNotInDatasetMsg[];
extern char sUvEnvFogFactOutOfRangeMsg[];
extern char sUvEnvFogStartOutOfRangeMsg[];
extern char sUvEnvUnknownPropertyMsg[];
extern u8 gFadeRampLut[];

typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)&last + ((sizeof(last) + 3) & ~3))
#define va_arg(ap, mode) (*(mode *)((ap) = (va_list)(((s32)(ap) + 3) & ~3), (ap) += sizeof(mode), (ap) - sizeof(mode)))
#define va_arg_f64(ap) (((s32)(ap) & 1) ? (ap = (char *)((s32)(ap) + 7), (f64 *)(ap - 0x16)) \
    : (((s32)(ap) & 2) ? (ap = (char *)((s32)(ap) + 0xA), (f64 *)(ap - 0x28)) \
    : (ap = (char *)((((s32)(ap) + 7) & ~7) + 8), (f64 *)ap)))[-1]

/* Walks a 0-terminated list of (property, values...) pairs for one UV environment: fog factor and start, ambient/light colours and the base colour, writing them into the env record. */ void applyUvEnvPropList(s32 envIndex, ...) {
    va_list ap;
    u8 *envData;
    s32 prop;
    f32 value;

    envData = *(u8 **)(*(s32 *)((u8 *)chanState + 0x14) + envIndex * 4);
    va_start(ap, envIndex);
    if (envData == NULL) {
        debugPrintf(sUvEnvNotInDatasetMsg, envIndex);
        return;
    }

    while (1) {
        prop = va_arg(ap, s32);
        switch (prop) {
        case 3:
            value = va_arg_f64(ap);
            if ((value > 1.0f) || (value < 0.0f)) {
                debugPrintf(sUvEnvFogFactOutOfRangeMsg, prop, value);
            } else {
                setFadeFog(value);
                if (value == 0.0f) {
                    envData[0x1C] = 0;
                } else {
                    envData[0x1C] = 1;
                }
                *(f32 *)(envData + 0x14) = value * 1000.0f;
                *(f32 *)(envData + 0x18) = 1000.0f;
            }
            break;
        case 5:
            value = va_arg_f64(ap);
            if ((value > 1.0f) || (value < 0.0f)) {
                debugPrintf(sUvEnvFogStartOutOfRangeMsg, prop, value);
            } else {
                *(f32 *)(envData + 0x3C) = value;
                *(u8 **)(envData + 0x40) = gFadeRampLut;
                buildFadeRampLut(value);
            }
            break;
        case 4:
            envData[8] = va_arg(ap, s32);
            envData[9] = va_arg(ap, s32);
            envData[10] = va_arg(ap, s32);
            envData[11] = va_arg(ap, s32);
            break;
        case 1:
            envData[4] = va_arg(ap, s32);
            envData[5] = va_arg(ap, s32);
            envData[6] = va_arg(ap, s32);
            envData[7] = va_arg(ap, s32);
            break;
        case 2:
            envData[0] = va_arg(ap, s32);
            envData[1] = va_arg(ap, s32);
            envData[2] = va_arg(ap, s32);
            envData[3] = va_arg(ap, s32);
            break;
        default:
            debugPrintf(sUvEnvUnknownPropertyMsg, prop);
            break;
        case 0:
            return;
        }
    }
}
