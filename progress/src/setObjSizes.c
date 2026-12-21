/* Sets three size floats at obj+0x29C..0x2A4 to size and three at obj+0x44..0x4C to twice size. */ void setObjSizes(void *obj, f32 size)
{
  f32 doubleSize;
  *((f32 *) (((char *) obj) + 0x29C)) = size;
  doubleSize = size * 2;
  *((f32 *) (((char *) obj) + 0x2A0)) = size;
  *((f32 *) (((char *) obj) + 0x2A4)) = size;
  *((f32 *) (((char *) obj) + 0x44)) = doubleSize;
  *((f32 *) (((char *) obj) + 0x48)) = doubleSize;
  *((f32 *) (((char *) obj) + 0x4C)) = doubleSize;
}

