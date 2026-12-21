s32 math_mtx4Identity(void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 f32Sqrt(f32);
f32 vec2Dist(f32, f32);
f32 approxAtan2(f32, f32);
s32 mtxRotateAxis(void *, f32, s32);
f32 approxLength3(f32, f32, f32);

/* Builds a view matrix in mtx from the position of src looking toward the position of dst, then tilts it back and moves it down-forward. */
void buildLookAtMtx(void *mtx, void *src, void *dst)
{
  f32 yaw;
  f32 pitch;
  f32 srcX;
  f32 srcY;
  f32 srcZ;
  f32 rx;
  register f32 vx;
  f32 vz;
  register f32 x2;
  register f32 y2;
  register f32 z2;
  f32 dx;
  f32 dy;
  f32 dz;
  f32 dist;
  register f32 horizDist;
  register f32 sp2C;
  vx = *((f32 *) (((char *) src) + 0x10));
  vz = *((f32 *) (((char *) src) + 0x14));
  sp2C = f32Sqrt((vx * vx) + (vz * vz));
  rx = approxAtan2(-(*((f32 *) (((char *) src) + 0x10))), *((f32 *) (((char *) src) + 0x14)));
  approxAtan2(*((f32 *) (((char *) src) + 0x18)), sp2C);
  approxAtan2(-(*((f32 *) (((char *) src) + 8))), *((f32 *) (((char *) src) + 0x28)));
  srcX = *((f32 *) (((char *) src) + 0x30));
  srcY = *((f32 *) (((char *) src) + 0x34));
  srcZ = *((f32 *) (((char *) src) + 0x38));
  x2 = *((f32 *) (((char *) dst) + 0x30));
  y2 = *((f32 *) (((char *) dst) + 0x34));
  z2 = *((f32 *) (((char *) dst) + 0x38));
  dx = srcX - x2;
  dy = -(srcY - y2);
  dz = srcZ - z2;
  dist = approxLength3(dx, dy, dz);
  horizDist = vec2Dist(dx, dy);
  if ((dy == 0.0f) && (dx >= 0.0f))
  {
    yaw = 0.0f;
  }
  else
    if (dy == 0.0f)
  {
    yaw = 3.1415927f;
  }
  else
  {
    yaw = approxAtan2(dx / horizDist, dy / horizDist);
  }
  if ((horizDist == 0.0f) && (dz >= 0.0f))
  {
    pitch = 1.57079625f;
  }
  else if (horizDist == 0.0f)
  {
    pitch = -1.57079625f;
    goto done_pitch;
  }
  else
  {
    pitch = -approxAtan2(dz / dist, horizDist / dist);
  }
done_pitch:
  math_mtx4Identity(mtx);
  *((f32 *) (((char *) mtx) + 0x30)) = srcX;
  *((f32 *) (((char *) mtx) + 0x34)) = srcY;
  *((f32 *) (((char *) mtx) + 0x38)) = srcZ;
  mtxRotateAxis(mtx, yaw, 0x7A);
  mtxRotateAxis(mtx, pitch, 0x78);
  mtxTranslateBy(mtx, 0.0f, -100.0f, 15.0f);
  mtxRotateAxis(mtx, -0.0872665f, 0x78);
}
