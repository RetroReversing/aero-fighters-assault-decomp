#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void clipSegmentToZPlane(void *, f32, void *);
/* Emits the four items into sink in order along the bounds' lo/hi range, depending on which side of the range their keys fall. */ void func_802076D8(void *bounds, void *sink, void *item0, void *item1, void *item2, void *item3)
{
  s32 aboveLoCount;
  s32 belowHiCount;
  f32 lo;
  f32 hi;
  f32 key0;
  f32 key1;
  f32 key3;
  f32 key2;
  f32 sinkKey;
  lo = *((f32 *) (((char *) bounds) + 0x14));
  hi = *((f32 *) (((char *) bounds) + 8));
  key0 = *((f32 *) (((char *) item0) + 8));
  belowHiCount = 0;
  aboveLoCount = 0;
  if (lo <= key0)
  {
    aboveLoCount = 1;
  }
  else if (key0 <= hi)
  {
    belowHiCount = 1;
  }
  key1 = *((f32 *) (((char *) item1) + 8));
  if (lo <= key1)
  {
    aboveLoCount += 1;
  }
  else if (key1 <= hi)
  {
    belowHiCount += 1;
  }
  key2 = *((f32 *) (((char *) item2) + 8));
  if (lo <= key2)
  {
    aboveLoCount += 1;
  }
  else if (key2 <= hi)
  {
    belowHiCount += 1;
  }
  key3 = *((f32 *) (((char *) item3) + 8));
  if (lo <= key3)
  {
    aboveLoCount += 1;
  }
  else if (key3 <= hi)
  {
    belowHiCount += 1;
  }
  sinkKey = *((f32 *) (((char *) sink) + 8));
  if (lo < sinkKey)
  {
    if (((!(lo <= key0)) || (!(lo <= key1)) || (!(lo <= key2)) || (!(lo <= key3))) && (belowHiCount == 4))
    {
      if (key0 <= hi)
      {
        clipSegmentToZPlane(sink, hi, item0);
        key1 = *((f32 *) (((char *) item1) + 8));
      }
      if (key1 <= hi)
      {
        clipSegmentToZPlane(sink, hi, item1);
      }
      if ((*((f32 *) (((char *) item2) + 8))) <= hi)
      {
        clipSegmentToZPlane(sink, hi, item2);
      }
      if ((*((f32 *) (((char *) item3) + 8))) <= hi)
      {
        clipSegmentToZPlane(sink, hi, item3);
      }
    }
  }
  else if (sinkKey < hi)
  {
    if (((!(key0 <= hi)) || (!(key1 <= hi)) || (!(key2 <= hi)) || (!(key3 <= hi))) && (aboveLoCount == 4))
    {
      if (lo <= key0)
      {
        clipSegmentToZPlane(sink, lo, item0);
        key1 = *((f32 *) (((char *) item1) + 8));
      }
      if (lo <= key1)
      {
        clipSegmentToZPlane(sink, lo, item1);
      }
      if (lo <= (*((f32 *) (((char *) item2) + 8))))
      {
        clipSegmentToZPlane(sink, lo, item2);
      }
      if (lo <= (*((f32 *) (((char *) item3) + 8))))
      {
        clipSegmentToZPlane(sink, lo, item3);
      }
    }
  }
  else if ((aboveLoCount == 0) || (belowHiCount == 0))
  {
    if (aboveLoCount == 4)
    {
      if (lo <= key0)
      {
        clipSegmentToZPlane(sink, lo, item0);
        key1 = *((f32 *) (((char *) item1) + 8));
      }
      if (lo <= key1)
      {
        clipSegmentToZPlane(sink, lo, item1);
      }
      if (lo <= (*((f32 *) (((char *) item2) + 8))))
      {
        clipSegmentToZPlane(sink, lo, item2);
      }
      if (lo <= (*((f32 *) (((char *) item3) + 8))))
      {
        clipSegmentToZPlane(sink, lo, item3);
      }
    }
    else if (belowHiCount == 4)
    {
      if (key0 <= hi)
      {
        clipSegmentToZPlane(sink, hi, item0);
        key1 = *((f32 *) (((char *) item1) + 8));
      }
      if (key1 <= hi)
      {
        clipSegmentToZPlane(sink, hi, item1);
      }
      if ((*((f32 *) (((char *) item2) + 8))) <= hi)
      {
        clipSegmentToZPlane(sink, hi, item2);
      }
      if ((*((f32 *) (((char *) item3) + 8))) <= hi)
      {
        clipSegmentToZPlane(sink, hi, item3);
      }
    }
  }
}

