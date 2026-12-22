typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    u8 pad[0x80];
    f32 distMin;
    f32 distMax;
    u8 pad88[0x8];
    f32 distMinSq;
    f32 distMaxSq;
    s32 flags;
    u8 pad9C[0x18];
} AudioEmitter;

void debugPrint(char *, ...);
void faultAssert(char *, char *, s32);
extern char sMsgAssertEmitIdRangeAlt[];
extern char sStrSourceFileAobjAlt13[];
extern char sMsgUnknownPropertyTypeAlt[];
extern AudioEmitter *gEmitterPool;
extern u16 gNumEmitters;

/* Applies a list of typed property values to one audio emitter. The list is terminated by type 0; type 1 and 2 store the square of the value. */
void setEmitterParams(u8 emitId, ...) {
    AudioEmitter *emitter;
    va_list ap;
    s32 propType;
    f32 val;

    if (!(emitId < gNumEmitters)) {
        faultAssert(sMsgAssertEmitIdRangeAlt, sStrSourceFileAobjAlt13, 0x1D5);
    }
    if (emitId < gNumEmitters && emitId != 0xFF) {
        emitter = &gEmitterPool[emitId];
        va_start(ap, emitId);
        while (1) {
            ap = (char *)(((int)ap + 3) & ~3);
            propType = *(s32 *)ap;
            ap += 4;
            switch (propType) {
            case 0:
                return;
            case 1:
                val = va_arg_double(ap);
                emitter->distMinSq = val * val;
                break;
            case 2:
                val = va_arg_double(ap);
                emitter->distMaxSq = val * val;
                break;
            case 4:
                emitter->distMax = va_arg_double(ap);
                break;
            case 3:
                emitter->distMin = va_arg_double(ap);
                break;
            case 5:
                ap = (char *)(((int)ap + 3) & ~3);
                emitter->flags = *(s32 *)ap;
                ap += 4;
                break;
            default:
                debugPrint(sMsgUnknownPropertyTypeAlt, propType);
                return;
            }
        }
    }
}
