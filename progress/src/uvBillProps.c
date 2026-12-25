typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_word(ap, mode) ((ap) = (char *)(((int)(ap) + 3) & ~3), (ap) += 4, ((mode *)(ap))[-1])
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    u8 type;
    u8 inUse;
    u8 unk2;
    u8 visible;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u16 unk8;
    u16 texId;
    f32 radius;
    f32 unk10;
    f32 width;
    f32 unk18;
    f32 height;
    f32 limit;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    s32 unk28;
    u16 unk2C;
    f32 mtx[4][4];
    s32 unk70;
    s32 unk74;
} Bill;

extern Bill *gEntryPool;
extern u16 gEntryPoolCount;
extern char sUvBillPropsInvalidIdFmt[];
extern char sUvBillPropsTypeBoundsFmt[];
extern char sBillColorRedRangeErrFmt[];
extern char sBillColorGreenRangeErrFmt[];
extern char sBillColorBlueRangeErrFmt[];
extern char sBillColorAlphaRangeErrFmt[];
extern char sUvBillPropsAlphaRangeErrFmt[];
extern char sUvBillPropsUnknownTypeFmt[];
void debugPrintf(char *, ...);
f32 f32Sqrt(f32);

/* Sets billboard properties from a zero-terminated list of (property, value...) pairs, range-checking colour and alpha values in [0,1]. */
void uvBillProps(s32 billId, ...) {
    va_list args;
    Bill *bill;
    s32 propId;
    s32 type;
    f32 value;

    if (billId < 0 || billId >= gEntryPoolCount) {
        debugPrintf(sUvBillPropsInvalidIdFmt, billId);
        return;
    }
    bill = &gEntryPool[billId];
    va_start(args, billId);
    while (1) {
        propId = va_arg_word(args, s32);
        switch (propId) {
        case 1:
            bill->mtx[3][0] = va_arg_double(args);
            bill->mtx[3][1] = va_arg_double(args);
            bill->mtx[3][2] = va_arg_double(args);
            break;
        case 2:
            bill->visible = va_arg_word(args, s32);
            break;
        case 3:
            type = va_arg_word(args, s32);
            if (type <= 0 || type >= 4) {
                debugPrintf(sUvBillPropsTypeBoundsFmt);
            } else {
                bill->type = type;
            }
            break;
        case 4:
            bill->unk8 = va_arg_word(args, s32);
            break;
        case 5:
            bill->texId = va_arg_word(args, s32);
            break;
        case 6:
            bill->unk4 = va_arg_word(args, s32);
            if (bill->unk4) {
                value = bill->height;
            } else {
                value = 2.0f * bill->height;
            }
            bill->radius = f32Sqrt(bill->width * bill->width + value * value);
            break;
        case 7:
            bill->width = va_arg_double(args);
            bill->unk18 = va_arg_double(args);
            bill->height = va_arg_double(args);
            if (bill->unk4) {
                value = bill->height;
            } else {
                value = 2.0f * bill->height;
            }
            bill->radius = f32Sqrt(bill->width * bill->width + value * value);
            break;
        case 9:
            bill->unk28 = va_arg_word(args, s32);
            break;
        case 8:
            value = va_arg_double(args);
            if (value < 0.0f || value > 1.0f) {
                debugPrintf(sBillColorRedRangeErrFmt);
            }
            bill->r = value * 255.0f;
            value = va_arg_double(args);
            if (value < 0.0f || value > 1.0f) {
                debugPrintf(sBillColorGreenRangeErrFmt);
            }
            bill->g = value * 255.0f;
            value = va_arg_double(args);
            if (value < 0.0f || value > 1.0f) {
                debugPrintf(sBillColorBlueRangeErrFmt);
            }
            bill->b = value * 255.0f;
            value = va_arg_double(args);
            if (value < 0.0f || value > 1.0f) {
                debugPrintf(sBillColorAlphaRangeErrFmt);
            }
            bill->a = value * 255.0f;
            break;
        case 10:
            bill->limit = va_arg_double(args);
            break;
        case 11:
            bill->unk10 = va_arg_double(args);
            break;
        case 12:
            value = va_arg_double(args);
            if (value < 0.0f || value > 1.0f) {
                debugPrintf(sUvBillPropsAlphaRangeErrFmt);
            }
            bill->a = value * 255.0f;
            break;
        case 13:
            bill->unk2 = va_arg_word(args, s32);
            break;
        case 14:
            bill->unk5 = va_arg_word(args, s32);
            break;
        case 15:
            bill->unk6 = va_arg_word(args, s32);
            break;
        default:
            debugPrintf(sUvBillPropsUnknownTypeFmt, propId);
        case 0:
            return;
        }
    }
}
