#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Initializes a debris particle at a source matrix: gives it randomized velocity, a minimum size, and an RGB tint scaled from 0..1 (brighter in the high-detail case), then starts its emitter. */
s32 copy_matrix_placeholder_unused;
void mtxCopy(void *dst, void *src);
f32 randomUnitFloat();
void *vehicleAllocSecondarySlot(s32 arg0, s32 arg1);
extern s32 gSlotBase;
extern u8 sGameMode;
extern f32 D_8033EAF0;
extern f32 D_8033EAF4;
extern f32 D_8033EAF8;
extern f32 D_8033EAFC;
extern f32 D_8033EB00;
extern f32 D_8033EB04;
extern f32 D_8033EB08;
extern f32 D_8033EB0C;
char func_8028A52C(s8 *particle, s32 sourceId, void *srcMtx, f32 extentX, f32 extentY, f32 extentZ)
{
  s32 temp_ft4;
  s32 stateSeed;
  f32 scaledZ;
  void *emitter;
  f32 k_255p0;
  f32 sizeX;
  f32 sizeY;
  f32 sizeZ;

  stateSeed = gSlotBase;
  mtxCopy(particle + 0x1EC, srcMtx);
  vehicleAllocSecondarySlot(stateSeed, sourceId);
  *((f32 *) (((char *) particle) + 0x238)) = (f32) ((randomUnitFloat() - 0.5f) * D_8033EAF0);
  *((f32 *) (((char *) particle) + 0x23C)) = (f32) ((randomUnitFloat() - 0.5f) * D_8033EAF4);
  *((f32 *) (((char *) particle) + 0x240)) = (f32) ((randomUnitFloat() - 0.5f) * D_8033EAF8);
  *((f32 *) (((char *) particle) + 0x22C)) = (f32) (extentX * 1);
  *((f32 *) (((char *) particle) + 0x230)) = (f32) (extentY * 1);
  scaledZ = extentZ * D_8033EAFC;
  *((f32 *) (((char *) particle) + 0x234)) = scaledZ;
  if (scaledZ < 20.0f)
  {
    *((f32 *) (((char *) particle) + 0x234)) = 20.0f;
  }
  if ((*((f32 *) (((char *) particle) + 0x22C))) < 60.0f)
  {
    *((f32 *) (((char *) particle) + 0x22C)) = 60.0f;
  }
  if ((*((f32 *) (((char *) particle) + 0x230))) < 60.0f)
  {
    *((f32 *) (((char *) particle) + 0x230)) = 60.0f;
  }
  emitter = *((void **) (((char *) particle) + 0xB4));
  (*((void (**)(void *, s32)) (((char *) emitter) + 0x1C)))(((*((s16 *) (((char *) emitter) + 0x18))) + particle) + 4, 0xBF800000);
  mtxCopy(particle + 8, srcMtx);
  *((s8 *) (((char *) particle) + 0xB0)) = 1;
  sizeX = (f32) (*((f32 *) (((char *) particle) + 0x22C)));
  *((f32 *) (((char *) particle) + 0x48)) = sizeX;
  sizeY = *((f32 *) (((char *) particle) + 0x230));
  sizeZ = *((f32 *) (((char *) particle) + 0x234));
  *((f32 *) (((char *) particle) + 0x4C)) = sizeY;
  *((f32 *) (((char *) particle) + 0x50)) = sizeZ;
  if (((*((f32 *) (((char *) srcMtx) + 0x38))) > 24.0f) || (sGameMode == 8))
  {
    *((s16 *) (((char *) particle) + 0x7A)) = (s16) ((s32) (D_8033EB00 * 255.0f));
    *((s16 *) (((char *) particle) + 0x7C)) = (s16) ((s32) (D_8033EB04 * 255.0f));
    *((s16 *) (((char *) particle) + 0x7E)) = (s16) ((s32) (D_8033EB08 * 255.0f));
    *((s16 *) (((char *) particle) + 0x8E)) = 4;
    *((f32 *) (((char *) particle) + 0x90)) = 0.75f;
    return;
  }
  k_255p0 = 255.0f;
  temp_ft4 = (s32) (1 * k_255p0);
  *((s16 *) (((char *) particle) + 0x7A)) = (s16) temp_ft4;
  *((s16 *) (((char *) particle) + 0x7C)) = (s16) temp_ft4;
  *((s16 *) (((char *) particle) + 0x7E)) = (s16) temp_ft4;
  *((s16 *) (((char *) particle) + 0x8E)) = 4;
  ;
  *((f32 *) (((char *) particle) + 0x90)) = (f32) D_8033EB0C;
}

