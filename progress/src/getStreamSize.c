/* identical to getStreamTag (matched), with its names changed by decompdecomp */
extern s32 gStreamSizes;
/* Returns the stored size of the stream at streamIndex from gStreamSizes. */ s32 getStreamSize(s32 streamIndex)
{
  return *((0, (&gStreamSizes) + (streamIndex * 0x4)));
}

