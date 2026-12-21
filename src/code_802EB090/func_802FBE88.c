#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, s32);

/* Writes the previous, current and next selector index into out, then binds the current entry's model and gets its part matrix. */
void func_802FBE88(s32 menuBase, u8 *index, void *out, s32 dobj, s32 mtx)
{
  *((s16 *) (((char *) out) + 0)) = (s16) ((*index) - 1);
  *((s16 *) (((char *) out) + 2)) = (s16) (*index);
  *((s16 *) (((char *) out) + 4)) = (s16) ((*index) + 1);
  uvDobjSetModel(dobj, *((s32 *) (((char *) (menuBase + ((*index) * 4))) + ((0, 0x100)))));
  getEntityPartMatrix(dobj, 0, mtx);
}
