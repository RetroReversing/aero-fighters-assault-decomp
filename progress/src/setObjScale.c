/* Stores scale at obj+0x10 and twice that value at obj+0xB0, 0xB4 and 0xB8. */ void setObjScale(void *obj, f32 scale)
{
  f32 doubledScale;
  *((f32 *) (((char *) obj) + 0x10)) = scale;
  doubledScale = scale * 2;
  *((f32 *) (((char *) obj) + 0xB0)) = doubledScale;
  *((f32 *) (((char *) obj) + 0xB4)) = doubledScale;
  *((f32 *) (((char *) obj) + 0xB8)) = (0, doubledScale);
}

