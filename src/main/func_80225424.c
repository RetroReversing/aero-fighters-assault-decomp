#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 copyStreamData(void *, s32);
u64 readStreamValue(s32, u32);
/* Reads size bytes from the stream at *streamPos into dst and advances the position: small sizes (1, 2, 4, 8) are read as integers, larger ones are copied. */ void func_80225424(void *dst, s32 *streamPos, u32 size)
{
  u64 value;
  if (size < 9U)
  {
    value = readStreamValue(*streamPos, size);
    *streamPos += size;
    switch (size)
    {
      case 1:
        *((u8 *) dst) = (u8) value;
        return;

      case 2:
        *((u16 *) dst) = (u16) value;
        return;

      case 4:
        *((u32 *) dst) = (u32) value;
        return;

      case 8:
        *((u64 *) dst) = value;
        return;
    }
  }
  else
  {
    copyStreamData(dst, *streamPos);
    *streamPos += size;
  }
}

