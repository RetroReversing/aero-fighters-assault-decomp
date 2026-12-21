/* Calls blockFunc on each of count blocks of stride bytes, starting at start. */
void runBlockFuncRange(u32 start, s32 count, s32 stride, s32 (*blockFunc)(u32))
{
  u32 end;
  u32 block;
  block = start;
  end = start; end += count * stride;
  if (start < end)
  {
    do
    {
      blockFunc(block);
      block += stride ^ 0;
    }
    while (block < end);
  }
}
