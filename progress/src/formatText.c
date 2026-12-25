typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_word(ap, mode) ((ap) = (char *)(((int)(ap) + 3) & ~3), (ap) += 4, ((mode *)(ap))[-1])
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

s32 parseDecimalString(u8 *str);
void formatIntField(s32 num, u16 base, s32 *posPtr, u8 *buf, s32 minWidth, s32 spacePad, s32 zeroPad);
void formatFloatTwoDec(f32 num, s32 *posPtr, u8 *buf);

/* Printf-style formatter: expands %x/%d/%b/%f/%s conversions with optional width and padding into buf. */
/* Printf-style formatter: expands %x/%d/%b/%f/%s conversions with optional width and padding into buf. */ void formatText(u8 *buf, u8 *fmt, ...) {
    s32 fmtPos;
    s32 digitLen;
    s32 bufPos;
    s32 strPos;
    u8 digits[88];
    va_list ap;
    u8 *str;
    s32 width;
    s32 zeroPad;
    s32 spacePad;
    s32 inConversion;
    s32 value;
    u8 fmtChar;

    va_start(ap, fmt);
    inConversion = 0;
    fmtPos = 0;
    fmtChar = fmt[fmtPos];
    bufPos = 0;
    while (fmtChar != 0) {
        if (!inConversion) {
            if (fmtChar == '%') {
                width = -1;
                spacePad = 0;
                zeroPad = 0;
                inConversion = 1;
            } else {
                buf[bufPos++] = fmtChar;
            }
        } else {
            if (fmtChar == '-') {
                fmtPos++;
                fmtChar = fmt[fmtPos];
                spacePad = 1;
            }
            if (fmtChar == 0) {
                break;
            }
            if (fmtChar == '0') {
                fmtPos++;
                fmtChar = fmt[fmtPos];
                zeroPad = 1;
            }
            if (fmtChar == 0) {
                break;
            }
            if (fmtChar >= '1' && fmtChar <= '9') {
                digitLen = 0;
                while (fmtChar >= '0' && fmtChar <= '9') {
                    digits[digitLen] = fmtChar;
                    fmtChar = fmt[++fmtPos];
                    digitLen++;
                }
                digits[digitLen] = 0;
                width = parseDecimalString(digits);
            }
            if (fmtChar == 0) {
                break;
            }
            if (fmtChar == '.') {
                fmtPos++;
                fmtChar = fmt[fmtPos];
                digitLen = 0;
                while (fmtChar >= '0' && fmtChar <= '9') {
                    digits[digitLen] = fmtChar;
                    fmtChar = fmt[++fmtPos];
                    digitLen++;
                }
                digits[digitLen] = 0;
            }
            if (fmtChar == 0) {
                break;
            }
            if (fmtChar == 'x') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 16, &bufPos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (fmtChar == 'd') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 10, &bufPos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (fmtChar == 'b') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 2, &bufPos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (fmtChar == 'f') {
                inConversion = 0;
                formatFloatTwoDec(va_arg_double(ap), &bufPos, buf);
            } else if (fmtChar == 's') {
                str = va_arg_word(ap, u8 *);
                for (strPos = 0; str[strPos] != 0; bufPos++, strPos++) {
                    buf[bufPos] = str[strPos];
                }
                inConversion = 0;
            }
        }
        fmtPos++;
        fmtChar = fmt[fmtPos];
    }
    buf[bufPos] = 0;
}
