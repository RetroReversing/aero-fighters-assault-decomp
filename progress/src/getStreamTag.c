extern s32 sStreamTags;
/* Returns the tag stored for a stream slot in the sStreamTags table. */ s32 getStreamTag(s32 streamIndex)
{
  return *((0, (&sStreamTags) + (streamIndex * 0x4)));
}

