s32 readStreamBytes(u16 *, s32 *, s32);
void *uvMemAlloc(s32, s32);
/* Reads a count, then allocates a table with two u16 arrays of that length and fills both from the stream. */ void *loadStreamedTable(s32 stream)
{
  void *table;
  u16 i;
  u16 count;
  readStreamBytes(&count, &stream, 2);
  table = uvMemAlloc(0xC, 4);
  *((s32 **) (((char *) table) + 4)) = uvMemAlloc(count * 2, 4);
  *((s32 **) (((char *) table) + 8)) = uvMemAlloc(count * 2, 4);
  i = 0;
  if (count > 0)
  {
    do
    {
      readStreamBytes((u16 *)(*((s32 **) (((char *) table) + 4))) + i, &stream, 2);
      readStreamBytes((u16 *)(*((s32 **) (((char *) table) + 8))) + i, &stream, 2);
      i++;
    }
    while (i < count);
  }
  *((u16 *) (((char *) table) + 0)) = count;
  return table;
}
