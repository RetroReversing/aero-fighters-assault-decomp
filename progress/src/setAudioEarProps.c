typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    s32 unk4C;
} AudioEar;

void debugPrintf(char *, ...);
void faultAssert(char *, char *, s32);
extern char sAssertMsgEarIdLtAudNears[];
extern char sAssertFileAear2[];
extern char sMsgUnknownPropertyType[];
extern AudioEar gObjXformTable[];

/* Sets an audio ear's properties from a variadic list of (type, value) pairs, ending at type 0; unknown types are reported. */ void setAudioEarProps(u16 earId, ...) {
    AudioEar *earEntry;
    va_list ap;
    s32 propType;

    if (!(earId < 1)) {
        faultAssert(sAssertMsgEarIdLtAudNears, sAssertFileAear2, 0x52);
    }
    earEntry = &gObjXformTable[earId];
    va_start(ap, earId);
    while (1) {
        ap = (char *)(((int)ap + 3) & ~3);
        propType = *(s32 *)ap;
        ap += 4;
        switch (propType) {
        case 0:
            return;
        case 1:
            earEntry->unk40 = va_arg_double(ap);
            break;
        case 2:
            earEntry->unk44 = va_arg_double(ap);
            break;
        case 4:
            earEntry->unk48 = va_arg_double(ap);
            break;
        case 8:
            ap = (char *)(((int)ap + 3) & ~3);
            earEntry->unk4C = *(s32 *)ap;
            ap += 4;
            break;
        default:
            debugPrintf(sMsgUnknownPropertyType, propType);
            return;
        }
    }
}
