typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_word(ap, mode) ((ap) = (char *)(((int)(ap) + 3) & ~3), (ap) += 4, ((mode *)(ap))[-1])
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

s32 parseDecimalString(u8 *str);
void drawTextAt(s32 x, s32 y, u8 *str);
void formatIntField(s32 num, u16 base, s32 *posPtr, u8 *buf, s32 minWidth, s32 spacePad, s32 zeroPad);
void formatFloatTwoDec(f32 num, s32 *posPtr, u8 *buf);

/* Printf-style formatter: expands %x/%d/%b/%f/%s conversions with optional width and padding into a buffer, then draws it at (x, y). */
void drawTextFormatted(s32 x, s32 y, u8 *fmt, ...) {
    u8 buf[80];
    s32 fmtIdx;
    s32 digitCount;
    s32 pos;
    s32 strIdx;
    u8 digits[88];
    va_list ap;
    u8 *str;
    s32 width;
    s32 zeroPad;
    s32 spacePad;
    s32 inConversion;
    s32 value;
    u8 ch;

    va_start(ap, fmt);
    inConversion = 0;
    fmtIdx = 0;
    ch = fmt[fmtIdx];
    pos = 0;
    while (ch != 0) {
        if (!inConversion) {
            if (ch == '%') {
                width = -1;
                spacePad = 0;
                zeroPad = 0;
                inConversion = 1;
            } else {
                buf[pos++] = ch;
            }
        } else {
            if (ch == '-') {
                fmtIdx++;
                ch = fmt[fmtIdx];
                spacePad = 1;
            }
            if (ch == 0) {
                break;
            }
            if (ch == '0') {
                fmtIdx++;
                ch = fmt[fmtIdx];
                zeroPad = 1;
            }
            if (ch == 0) {
                break;
            }
            if (ch >= '1' && ch <= '9') {
                digitCount = 0;
                while (ch >= '0' && ch <= '9') {
                    digits[digitCount] = ch;
                    ch = fmt[++fmtIdx];
                    digitCount++;
                }
                digits[digitCount] = 0;
                width = parseDecimalString(digits);
            }
            if (ch == 0) {
                break;
            }
            if (ch == '.') {
                fmtIdx++;
                ch = fmt[fmtIdx];
                digitCount = 0;
                while (ch >= '0' && ch <= '9') {
                    digits[digitCount] = ch;
                    ch = fmt[++fmtIdx];
                    digitCount++;
                }
                digits[digitCount] = 0;
            }
            if (ch == 0) {
                break;
            }
            if (ch == 'x') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 16, &pos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (ch == 'd') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 10, &pos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (ch == 'b') {
                value = va_arg_word(ap, s32);
                formatIntField(value, 2, &pos, buf, width, spacePad, zeroPad);
                inConversion = 0;
            } else if (ch == 'f') {
                inConversion = 0;
                formatFloatTwoDec(va_arg_double(ap), &pos, buf);
            } else if (ch == 's') {
                str = va_arg_word(ap, u8 *);
                for (strIdx = 0; str[strIdx] != 0; pos++, strIdx++) {
                    buf[pos] = str[strIdx];
                }
                inConversion = 0;
            }
        }
        fmtIdx++;
        ch = fmt[fmtIdx];
    }
    buf[pos] = 0;
    drawTextAt(x, y, buf);
}
