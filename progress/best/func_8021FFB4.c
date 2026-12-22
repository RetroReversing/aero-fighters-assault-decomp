s32 setGfxWindowRectByIndex(s32, s16, s16, s16, s32);
s32 viSetGammaEnabled(s32);
s32 math_mtx4Identity(s32 *);
s32 memsetBytes(s32, s32, s32);
s32 allocPoolBlock(s32);
extern s32 gFrameTimeByBuf;
extern s32 gCurFrameBufferAddr;
extern volatile unsigned int gActiveDrawBuf;
extern s32 D_80271B80;
extern s32 gDrawWorkBuf;
extern s32 *gDrawWorkBufBase;
extern void *gDrawWorkBufEnd;
extern s32 gDisplayListPtr;
extern s32 gDrawBufferScrollX;
extern s32 gDrawBufferScrollY;
extern s32 D_80273BA8;
extern s32 gDrawItemCount;
extern s32 gDrawItemCountB;
extern u8 gPerBufferWorkPtrs[];
extern s32 gAuxFrameBufferAddr;
extern s32 gDisplayListBufs;
extern s32 gDisplayListAuxBuf;
extern s32 gfxWindowTable;
extern s16 gDrawRectLeft;
extern s16 gDrawRectRight;
extern s16 gDrawRectTop;
extern s16 gDrawRectBottom;
extern s32 gDrawCmdBuffers;
extern s32 gViewMatrix;
extern s32 gModelMatrix;
extern s8 gDisplayStateStackDepth;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;
extern void *gCurFrameTask;
extern s32 gFrameTaskDescs;
extern volatile int gEntityMatrixArray;
extern s32 gPoolConfig;
void func_8021FFB4(void)
{
  unsigned temp_s1;
  register int temp_v0_3;
  int var_s0;
  register unsigned temp_v0_2;
  register s32 temp_v1;
  volatile long long pad;
  *((s32 *) (((char *) (&gDisplayListBufs)) + 0)) = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x20))) * 8);
  *((s32 *) (((char *) (&gDisplayListBufs)) + 4)) = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x20))) * 8);
  memsetBytes(*((s32 *) (((char *) (&gDisplayListBufs)) + 0)), 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x20))) * 8);
  memsetBytes(gDisplayListAuxBuf, 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x20))) * 8);
  temp_s1 = ((*((u16 *) (((char *) (&gPoolConfig)) + 0x2E))) + 0x21) << 5;
  gfxWindowTable = allocPoolBlock(temp_s1);
  memsetBytes(gfxWindowTable, 0, temp_s1);
  *((s32 *) (((char *) (&gDrawCmdBuffers)) + 0)) = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) << 6);
  *((s32 *) (((char *) (&gDrawCmdBuffers)) + 4)) = allocPoolBlock(((*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) << 5) << 1);
  gPendingRecordList = allocPoolBlock((*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) * 4);
  memsetBytes(*((s32 *) (((char *) (&gDrawCmdBuffers)) + 0)), 0, ((*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) << 1) << 5);
  memsetBytes(*((s32 *) (((char *) (&gDrawCmdBuffers)) + 4)), 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) << 6);
  memsetBytes(gPendingRecordList, 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x22))) * 4);
  temp_v0_2 = allocPoolBlock(((*((u16 *) (((char *) (&gPoolConfig)) + 0x28))) << 1) << 5);
  gEntityMatrixArray = temp_v0_2;
  memsetBytes(temp_v0_2, 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x28))) << 6);
  *((s32 *) (((char *) (&gDrawBufferScrollX)) + 4)) = 0;
  *((s32 *) (((char *) (&gDrawBufferScrollX)) + 0)) = 0;
  *((s32 *) (((char *) (&gDrawBufferScrollY)) + 4)) = 0;
  *((s32 *) (((char *) (&gDrawBufferScrollY)) + 0)) = 0;
  *((s32 *) (((char *) (&D_80273BA8)) + 4)) = 0;
  *((s32 *) (((char *) (&D_80273BA8)) + 0)) = 0;
  *((s32 *) (((char *) (&gDrawItemCount)) + 4)) = 0;
  *((s32 *) (((char *) (&gDrawItemCount)) + 0)) = 0;
  *((s32 *) (((char *) (&gDrawItemCountB)) + 4)) = 0;
  *((s32 *) (((char *) (&gDrawItemCountB)) + 0)) = 0;
  *((s32 *) (((char *) gPerBufferWorkPtrs) + 0)) = 0x800DA800;
  temp_v0_3 = 0 & 0xFFFF;
  *((s32 *) (((char *) gPerBufferWorkPtrs) + 4)) = 0x80100000;
  gAuxFrameBufferAddr = 0x803DA800;
  gActiveDrawBuf = (short) 0;
  temp_v1 = temp_v0_3 * 4;
  gCurFrameBufferAddr = *(gPerBufferWorkPtrs + temp_v1);
  gDisplayListPtr = *((&gDisplayListBufs) + temp_v1);
  gCurFrameTask = (temp_v0_3 * 0x58) + (&gFrameTaskDescs);
  gDrawRectLeft = 2;
  gDrawRectRight = 0x13E;
  gDrawRectTop = 2;
  gDrawRectBottom = 0xEE;
  var_s0 = 0;
  if (((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2E)))) > 0)
  {
    if (1)
    {
      do
      {
        setGfxWindowRectByIndex(var_s0, gDrawRectLeft, gDrawRectRight, gDrawRectTop, gDrawRectBottom);
        var_s0 += 1;
      }
      while (var_s0 < ((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x2E)))));
    }
  }
  math_mtx4Identity(&gViewMatrix);
  do
  {
    math_mtx4Identity(&gModelMatrix);
  }
  while (0);
  gDisplayStateStackDepth = 0;
  *((f32 *) (((char *) (&gFrameTimeByBuf)) + 4)) = .0f;
  *((f32 *) (((char *) (&gFrameTimeByBuf)) + 0)) = (f32) (*((f32 *) (((char *) (&gFrameTimeByBuf)) + 4)));
  do
  {
    viSetGammaEnabled(0);
  }
  while (0);
  gPendingListCount = 0;
  if (((s32) (&D_80271B80)) & 0xF)
  {
    gDrawWorkBufBase = &gDrawWorkBuf;
  }
  else
  {
    gDrawWorkBufBase = &D_80271B80;
  }
  gDrawWorkBufEnd = ((s8 *) gDrawWorkBufBase) + 0x2000;
}

