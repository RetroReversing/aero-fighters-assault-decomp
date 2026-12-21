#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copyStreamData();
u64 readStreamValue();
s32 freeScratchBuf();
s32 allocScratchBuf();
s32 func_80234DF0();
extern u16 gActiveBufferIdx;
extern char *gPerBufferWorkPtrs[];
extern char gStreamCursorTable[];
typedef struct {
  s32 base;
  u32 pad_4;
  u32 limit;
  u32 off;
} Rec393C;

/* Reads the next chunk from a stream: returns its magic, sets outSize and outData, and for GZIP chunks decompresses into a scratch buffer unless flags says not to. */ u32 func_8022393C(s32 streamIdx, u32 *outSize, s32 *outData, s32 flags)
{
  Rec393C *cursor;
  u32 magic;
  u32 dummySize;
  u32 uncompSize;
  s32 scratchBuf;
  s32 workBuf;
  s32 scratchTmp;

  cursor = (Rec393C *) (gStreamCursorTable + streamIdx * 0x10);
  if (cursor->off >= cursor->limit) {
    return 0;
  }
  if (outSize == NULL) {
    outSize = &dummySize;
  }
  magic = readStreamValue(cursor->base + cursor->off, 4);
  *outSize = readStreamValue(cursor->base + cursor->off + 4, 4);
  *outData = cursor->base + cursor->off + 8;
  if (magic == 0x475A4950) {
    uncompSize = readStreamValue(cursor->base + cursor->off + 0xC, 4);
    if (!(flags & 2)) {
      s32 sp38 = uncompSize;
      scratchBuf = allocScratchBuf(uncompSize);
      workBuf = (s32) gPerBufferWorkPtrs[gActiveBufferIdx];
      copyStreamData(workBuf, *outData, *outSize);
      func_80234DF0(workBuf + 8, scratchBuf);
      freeScratchBuf(scratchBuf);
      *outData = scratchBuf;
      magic = readStreamValue(cursor->base + cursor->off + 8, 4);
      cursor->off += *outSize + 8;
      *outSize = sp38;
    }
  } else {
    if (((*outData & 0x80000000) != 0) == 0 && (flags & 1)) {
      scratchTmp = allocScratchBuf(*outSize);
      freeScratchBuf(scratchTmp);
      copyStreamData(scratchTmp, *outData, *outSize);
      *outData = scratchTmp;
    }
    cursor->off += *outSize + 8;
  }
  return magic;
}

