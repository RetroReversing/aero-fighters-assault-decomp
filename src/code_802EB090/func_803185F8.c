#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 vec2Dist(f32, f32);
s32 debugPrintf();
s32 vehicleGetPosition();
extern char D_8032BB10[];
extern f32 D_8032BB24;
extern char D_8032BB3C[];

/* Returns the horizontal (ground-plane) distance from obj to target; a null target reports an error and yields 1.0f. */
f32 func_803185F8(s32 obj, s32 target)
{
  f32 objX;
  f32 objZ;
  unsigned int objY;
  f32 targetX;
  f32 targetZ;
  unsigned int targetY;
  char sp18[16];
  if (target == 0)
  {
    debugPrintf(D_8032BB10, &D_8032BB24);
    *((s32 *) NULL) = 0x29A;
  }
  if (!target)
  {
    debugPrintf(D_8032BB3C);
    return 1.0f;
  }
  vehicleGetPosition(target, &targetX, &targetZ, &targetY);
  vehicleGetPosition(obj, &objX, &objZ, &objY);
  return vec2Dist(objX - targetX, objZ - targetZ);
}
