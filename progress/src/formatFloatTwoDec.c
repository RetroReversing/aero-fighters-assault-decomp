s8 digitCharOrSpace(u16 value);
/* Writes num into buf as signed decimal text with two fractional digits, starting at *posPtr and advancing it past the result. */ void formatFloatTwoDec(f32 num, s32 *posPtr, s8 *buf)
{
  s32 writePos;
  s32 intPart;
  f32 fracPart;
  s32 i;
  u16 isNeg;
  u16 intDigits;
  u16 digit;

  writePos = *posPtr;
  if (num < 0.0f)
  {
    isNeg = 1;
    num = -num;
  }
  else
  {
    isNeg = 0;
  }
  intPart = (s32) num;
  intDigits = 0;
  i = 1;
  if (intPart != 0)
  {
    while (intPart >= i)
    {
      intDigits++;
      i *= 10;
    }
  }
  else
  {
    intDigits = 1;
  }
  writePos += intDigits + isNeg;
  buf[writePos] = '.';
  writePos++;
  fracPart = num - (f32) intPart;
  for (i = 0; i < 2; i++)
  {
    fracPart *= 10.0f;
    digit = (s32) fracPart;
    fracPart -= (f32) digit;
    buf[writePos] = digitCharOrSpace(digit);
    writePos++;
  }
  writePos -= 4;
  for (i = 0; i < intDigits; i++)
  {
    digit = intPart % 10;
    buf[writePos] = digitCharOrSpace(digit);
    writePos--;
    intPart = (intPart - digit) / 10;
  }
  if (isNeg)
  {
    buf[writePos] = '-';
    writePos--;
  }
  writePos += intDigits + isNeg;
  writePos += 4;
  *posPtr = writePos;
}
