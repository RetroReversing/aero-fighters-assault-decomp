s32 vec3Normalize(f32 *, f32 *);
/* Moves the end point of the segment from->to onto the z = zPlane plane and writes the result into to. */ void clipSegmentToZPlane(void *from, f32 zPlane, void *to)
{
  f32 t;
  f32 dir[3];
  dir[0] = (*((f32 *) (((char *) to) + 0))) - (*((f32 *) (((char *) from) + 0)));
 dir[1] = (*((f32 *) (((char *) to) + 4))) - (*((f32 *) (((char *) from) + 4))); dir[2] = (*((f32 *) (((char *) to) + 8))) - (*((f32 *) (((char *) from) + 8)));
  vec3Normalize(dir, dir);
  t = (zPlane - (*((f32 *) (((char *) from) + 8)))) / dir[2];
  *((f32 *) (((char *) to) + 0)) = (f32) ((dir[0] * t) + (*((f32 *) (((char *) from) + 0))));
  *((f32 *) (((char *) to) + 4)) = (f32) ((dir[1] * t) + (*((f32 *) (((char *) from) + 4))));
  *((f32 *) (((char *) to) + 8)) = (f32) ((dir[2] * t) + (*((f32 *) (((char *) from) + 8))));
}
