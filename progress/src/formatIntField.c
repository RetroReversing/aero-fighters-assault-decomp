s32 digitCharOrSpace(u16 value);
/* Writes num in the given base into buf, right-aligned in a field of at least minWidth characters, padded with spaces or zeros, and advances *posPtr past it. */ void formatIntField(s32 num, u16 base, s32 *posPtr, s8 *buf, s32 minWidth, s32 spacePad, s32 zeroPad)
{
  s32 i;
  s32 pos;
  s32 width;
  u16 neg;
  u16 numDigits;
  u16 d;
  s32 digitsLeft;
  s32 totalChars;
  s32 leftToWrite;

  pos = *posPtr;
  if (num < 0) {
    neg = 1;
    num = -num;
  } else {
    neg = 0;
  }
  numDigits = 0;
  i = 1;
  if (num) {
    while (num >= i) {
      numDigits++;
      i *= base;
    }
  } else {
    numDigits = 1;
  }
  if (minWidth > 0) {
    width = minWidth;
  } else {
    width = numDigits + neg;
  }
  pos = pos + width - 1;
  leftToWrite = width;
  digitsLeft = numDigits;
  totalChars = numDigits + neg;
  if (spacePad) {
    for (i = 0; i < width; i++) {
      if (leftToWrite > totalChars) {
        buf[pos] = 0x20;
        pos--;
        leftToWrite--;
      } else if (digitsLeft > 0) {
        d = num % base;
        buf[pos] = digitCharOrSpace(d);
        pos--;
        num = (num - d) / base;
        digitsLeft--;
        leftToWrite--;
        totalChars--;
      } else if (totalChars == 1) {
        buf[pos] = 0x20;
        pos--;
      }
    }
  } else {
    for (i = 0; i < width; i++) {
      if (digitsLeft > 0) {
        d = num % base;
        buf[pos] = digitCharOrSpace(d);
        pos--;
        num = (num - d) / base;
      } else if (zeroPad) {
        if ((i == width - 1) && neg) {
          buf[pos] = 0x2D;
          pos--;
        } else {
          buf[pos] = 0x30;
          pos--;
        }
      } else {
        if (!digitsLeft && neg) {
          buf[pos] = 0x2D;
          pos--;
        } else {
          buf[pos] = 0x20;
          pos--;
        }
      }
      digitsLeft--;
    }
  }
  pos = pos + width + 1;
  *posPtr = pos;
}
