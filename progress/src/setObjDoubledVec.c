/* Stores the x, y, z components, each doubled, into the object's vector at offset 0xB0. */
void setObjDoubledVec(void *obj, f32 x, f32 y, f32 z)
{
  *((f32 *) (((char *) obj) + 0xB0)) = (f32) (x * 2);
  *((f32 *) (((char *) obj) + 0xB4)) = (f32) (y * 2);
  *((f32 *) (((char *) obj) + 0xB8)) = (f32) (z * 2);
}
