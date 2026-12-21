#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 parseModelCommChunk();
extern s16 gResStreamPtrTable;
/* Opens the stream for resource resIndex, reads its chunks, and returns the model parsed from its COMM chunk (or 0 if none). */ s32 func_80227CAC(s32 resIndex)
{
  s32 model;
  s32 stream;
  s32 chunkSize;
  s32 chunkData;
  s32 magic;
  model = 0;
  stream = allocIffFileSlot(*((s32 *) ((*((s32 *) (&gResStreamPtrTable))) + (resIndex * 4))));
  magic = readStreamChunk(stream, &chunkSize, &chunkData, 1);
  if (magic != 0)
  {
    do
    {
      if (magic == 0x434F4D4D)
      {
        model = parseModelCommChunk(chunkData);
      }
      if (1)
      {
      }
      magic = readStreamChunk(stream, &chunkSize, &chunkData, 1);
    }
    while (magic != 0);
  }
  freeStreamCursor(stream);
  return model;
}


