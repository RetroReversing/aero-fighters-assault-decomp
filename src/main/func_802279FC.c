#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to loadModelFromStream (matched), with its names changed by decompdecomp */
s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 parseCommChunkData();
extern s16 gResStreamPtrTableB;
/* Opens a resource's stream, scans its chunks for the COMM chunk, parses it, and returns the parsed result (0 if none). */ s32 func_802279FC(s32 resIndex)
{
  s32 commResult;
  s32 cursor;
  s32 chunkSize;
  s32 chunkData;
  s32 chunkTag;
  commResult = 0;
  cursor = allocIffFileSlot(*((s32 *) ((*((s32 *) (&gResStreamPtrTableB))) + (resIndex * 4))));
  chunkTag = readStreamChunk(cursor, &chunkSize, &chunkData, 1);
  if (chunkTag != 0)
  {
    do
    {
      if (chunkTag == 0x434F4D4D)
      {
        commResult = parseCommChunkData(chunkData);
      }
      if (1)
      {
      }
      chunkTag = readStreamChunk(cursor, &chunkSize, &chunkData, 1);
    }
    while (chunkTag != 0);
  }
  freeStreamCursor(cursor);
  return commResult;
}


