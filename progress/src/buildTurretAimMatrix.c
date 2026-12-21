s32 math_mtx4Identity(void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 f32Sqrt(f32);
f32 vec2Dist(f32, f32);
f32 approxAtan2(f32, f32);
s32 mtxRotateAxis(void *, f32, s32);
f32 approxLength3(f32, f32, f32);
/* Builds a turret mount matrix aimed from the target toward the turret, using yaw and pitch from the offset, then translates by a fixed mount offset. */ void buildTurretAimMatrix(void *mtx, void *turret, void *target)
{
  f32 yaw;
  f32 pitch;
  f32 turretX;
  f32 turretY;
  f32 turretZ;
  f32 rx;
  f32 ey;
  register f32 ex;
  register f32 targetX;
  register f32 targetY;
  register f32 targetZ;
  f32 dx;
  f32 dy;
  f32 dz;
  f32 dist3;
  register f32 distXY;
  register f32 sp2C;
  ex = *((f32 *) (((char *) turret) + 0x10));
  ey = *((f32 *) (((char *) turret) + 0x14));
  sp2C = f32Sqrt((ex * ex) + (ey * ey));
  rx = approxAtan2(-(*((f32 *) (((char *) turret) + 0x10))), *((f32 *) (((char *) turret) + 0x14)));
  approxAtan2(*((f32 *) (((char *) turret) + 0x18)), sp2C);
  approxAtan2(-(*((f32 *) (((char *) turret) + 8))), *((f32 *) (((char *) turret) + 0x28)));
  turretX = *((f32 *) (((char *) turret) + 0x30));
  turretY = *((f32 *) (((char *) turret) + 0x34));
  turretZ = *((f32 *) (((char *) turret) + 0x38));
  targetX = *((f32 *) (((char *) target) + 0x30));
  targetY = *((f32 *) (((char *) target) + 0x34));
  targetZ = *((f32 *) (((char *) target) + 0x38));
  dx = turretX - targetX;
  dy = -(turretY - targetY);
  dz = turretZ - targetZ;
  dist3 = approxLength3(dx, dy, dz);
  distXY = vec2Dist(dx, dy);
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
    yaw = approxAtan2(dx / distXY, dy / distXY);
  }
  if ((distXY == 0.0f) && (dz >= 0.0f))
  {
    pitch = 1.57079625f;
  }
  else if (distXY == 0.0f)
  {
    pitch = -1.57079625f;
    goto done_pitch;
  }
  else
  {
    pitch = -approxAtan2(dz / dist3, distXY / dist3);
  }
done_pitch:
  math_mtx4Identity(mtx);
  *((f32 *) (((char *) mtx) + 0x30)) = turretX;
  *((f32 *) (((char *) mtx) + 0x34)) = turretY;
  *((f32 *) (((char *) mtx) + 0x38)) = turretZ;
  mtxRotateAxis(mtx, yaw, 0x7A);
  mtxRotateAxis(mtx, pitch, 0x78);
  mtxTranslateBy(mtx, 0.0f, -60.0f, 12.0f);
  mtxRotateAxis(mtx, -0.0872665f, 0x78);
}
