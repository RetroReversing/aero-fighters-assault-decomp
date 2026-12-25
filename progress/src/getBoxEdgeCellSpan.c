extern f32 sVerticalEdgeSentinelBlock;
#define RND(x) ((s32)(((x) >= 0.0f) ? ((x) + 0.5f) : ((x) - 0.5f)))
#define EDGE_A ((slope * p0) + origin)
#define EDGE_B ((slope * p1) + origin)

/* Works out the cell span (spanStart/spanEnd) that one edge of a box covers
   inside the lo/hi bounds; edgeFlag is cleared when the edge is rejected. */
void getBoxEdgeCellSpan(s16 *spanStart, s16 *spanEnd, s16 *edgeFlag, f32 p0, f32 p1, f32 hiBound, f32 loBound, f32 origin, f32 slope, f32 scaleX, u8 flipEdge, f32 scaleLo, f32 scaleHi)
{
  f32 u;
  f32 w;

  if (slope == sVerticalEdgeSentinelBlock)
  {
    if (origin <= p0)
    {
      if (flipEdge != 0) { *edgeFlag = 0; }
      *spanStart = -1;
      return;
    }
    if (p1 <= origin)
    {
      if (flipEdge == 0) { *edgeFlag = 0; }
      *spanStart = -1;
      return;
    }
    *spanStart = RND((origin - p0) * scaleLo);
    *spanEnd = 0x2F - *spanStart;
    return;
  }
  if (slope == 0.0f)
  {
    if (EDGE_A <= loBound)
    { if (flipEdge == 0) { *edgeFlag = 0; } *spanStart = -1; return; }
    if (hiBound <= EDGE_A)
    { if (flipEdge != 0) { *edgeFlag = 0; } *spanStart = -1; return; }
    *spanStart = RND(63.0f - ((EDGE_A - loBound) * scaleHi));
    *spanEnd = RND(((EDGE_A - loBound) * scaleHi) + 16.0f);
    return;
  }
  if (EDGE_A < loBound)
  {
    if (EDGE_B <= loBound)
    {
      if (flipEdge == 0) { *edgeFlag = 0; }
      *spanStart = -1;
      return;
    }
    *spanStart = RND(((loBound - EDGE_A) * scaleX) * scaleLo);
    if (EDGE_B <= hiBound)
    {
      *spanEnd = RND((EDGE_B - loBound) * scaleHi) + 0x10;
      return;
    }
  if (hiBound) {}
    if (hiBound < EDGE_B)
    {
      *spanEnd = 0x2F - RND(((hiBound - EDGE_A) * scaleX) * scaleLo);
    }
  }
  else if ((loBound <= EDGE_A) && (EDGE_A <= hiBound))
  {
    *spanStart = 0x3F - RND((EDGE_A - loBound) * scaleHi);
    if (EDGE_B < loBound)
    {
      *spanEnd = RND(((loBound - EDGE_A) * scaleX) * scaleLo);
      return;
    }
    if (EDGE_B <= hiBound)
    {
      *spanEnd = RND((EDGE_B - loBound) * scaleHi) + 0x10;
      return;
    }
    if (hiBound < EDGE_B)
    {
      *spanEnd = 0x2F - RND(((hiBound - EDGE_A) * scaleX) * scaleLo);
    }
  }
  else if (hiBound <= EDGE_A)
  {
    if (hiBound <= EDGE_B)
    {
      if (flipEdge != 0) { *edgeFlag = 0; }
      *spanStart = -1;
      return;
    }
      *spanStart = 0x2F - RND(((hiBound - EDGE_A) * scaleX) * scaleLo);
    if (loBound <= EDGE_B)
    {
      *spanEnd = RND((EDGE_B - loBound) * scaleHi) + 0x10;
      return;
    }
    if (EDGE_B < loBound)
    {
      *spanEnd = RND(((loBound - EDGE_A) * scaleX) * scaleLo);
    }
  }
}
