#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *arg0, void *arg1);
f32 func_8023499C();
void *func_802AAA80(s32 arg0, s32 arg1);
extern s32 D_8032AA74;
extern u8 D_8032AA80;
extern f32 D_8033EAF0;
extern f32 D_8033EAF4;
extern f32 D_8033EAF8;
extern f32 D_8033EAFC;
extern f32 D_8033EB00;
extern f32 D_8033EB04;
extern f32 D_8033EB08;
extern f32 D_8033EB0C;
char func_8028A52C(s8 *arg0, s32 arg1, void *arg2, f32 arg3, f32 arg4, f32 arg5)
{
  s32 temp_ft4;
  s32 sp20;
  f32 temp_fv1;
  void *temp_v0;
  f32 k_255p0;
  f32 temp;
  f32 t230;
  f32 t234;
  sp20 = D_8032AA74;
  copy_matrix(arg0 + 0x1EC, arg2);
  func_802AAA80(sp20, arg1);
  *((f32 *) (((char *) arg0) + 0x238)) = (f32) ((func_8023499C() - 0.5f) * D_8033EAF0);
  *((f32 *) (((char *) arg0) + 0x23C)) = (f32) ((func_8023499C() - 0.5f) * D_8033EAF4);
  *((f32 *) (((char *) arg0) + 0x240)) = (f32) ((func_8023499C() - 0.5f) * D_8033EAF8);
  *((f32 *) (((char *) arg0) + 0x22C)) = (f32) (arg3 * 1);
  *((f32 *) (((char *) arg0) + 0x230)) = (f32) (arg4 * 1);
  temp_fv1 = arg5 * D_8033EAFC;
  *((f32 *) (((char *) arg0) + 0x234)) = temp_fv1;
  if (temp_fv1 < 20.0f)
  {
    *((f32 *) (((char *) arg0) + 0x234)) = 20.0f;
  }
  if ((*((f32 *) (((char *) arg0) + 0x22C))) < 60.0f)
  {
    *((f32 *) (((char *) arg0) + 0x22C)) = 60.0f;
  }
  if ((*((f32 *) (((char *) arg0) + 0x230))) < 60.0f)
  {
    *((f32 *) (((char *) arg0) + 0x230)) = 60.0f;
  }
  temp_v0 = *((void **) (((char *) arg0) + 0xB4));
  (*((void (**)(void *, s32)) (((char *) temp_v0) + 0x1C)))(((*((s16 *) (((char *) temp_v0) + 0x18))) + arg0) + 4, 0xBF800000);
  copy_matrix(arg0 + 8, arg2);
  *((s8 *) (((char *) arg0) + 0xB0)) = 1;
  temp = (f32) (*((f32 *) (((char *) arg0) + 0x22C)));
  *((f32 *) (((char *) arg0) + 0x48)) = temp;
  t230 = *((f32 *) (((char *) arg0) + 0x230));
  t234 = *((f32 *) (((char *) arg0) + 0x234));
  *((f32 *) (((char *) arg0) + 0x4C)) = t230;
  *((f32 *) (((char *) arg0) + 0x50)) = t234;
  if (((*((f32 *) (((char *) arg2) + 0x38))) > 24.0f) || (D_8032AA80 == 8))
  {
    *((s16 *) (((char *) arg0) + 0x7A)) = (s16) ((s32) (D_8033EB00 * 255.0f));
    *((s16 *) (((char *) arg0) + 0x7C)) = (s16) ((s32) (D_8033EB04 * 255.0f));
    *((s16 *) (((char *) arg0) + 0x7E)) = (s16) ((s32) (D_8033EB08 * 255.0f));
    *((s16 *) (((char *) arg0) + 0x8E)) = 4;
    *((f32 *) (((char *) arg0) + 0x90)) = 0.75f;
    return;
  }
  k_255p0 = 255.0f;
  temp_ft4 = (s32) (1 * k_255p0);
  *((s16 *) (((char *) arg0) + 0x7A)) = (s16) temp_ft4;
  *((s16 *) (((char *) arg0) + 0x7C)) = (s16) temp_ft4;
  *((s16 *) (((char *) arg0) + 0x7E)) = (s16) temp_ft4;
  *((s16 *) (((char *) arg0) + 0x8E)) = 4;
  ;
  *((f32 *) (((char *) arg0) + 0x90)) = (f32) D_8033EB0C;
}
