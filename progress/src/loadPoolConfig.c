s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 copyStreamData();
extern char gPoolConfigBuffer[];
extern s32 gSysResource;
/* Reads the system resource's chunks and copies the 'COMM' chunk into the 32-byte pool config buffer. */ void loadPoolConfig(void)
{
  s32 chunkId;
  s32 stream;
  s32 chunkSize;
  s32 chunkData;
  stream = allocIffFileSlot(gSysResource);
  chunkId = readStreamChunk(stream, &chunkSize, &chunkData, 0);
  if (chunkId != 0)
  {
    do
    {
      if (1)
      {
        if (chunkId == 0x434F4D4D)
        {
          copyStreamData(gPoolConfigBuffer, chunkData, 0x20);
        }
        chunkId = readStreamChunk(stream, &chunkSize, &chunkData, 0);
      }
    }
    while (chunkId != 0);
  }
  freeStreamCursor(stream);
}

