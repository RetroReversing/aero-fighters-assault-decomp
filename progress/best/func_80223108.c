s32 func_80222CBC(void *);
s32 func_80222E24();
s32 copy_matrix(s32 *, s32);
s32 osVirtualToPhysical(s32);
extern u16 D_8024E874;
extern f32 D_80253948;
extern f32 D_8025394C;
extern f32 D_80253950;
extern void *D_80273B90;
extern u8 D_80273BB0[];
void func_80223108(s32 arg0)
{
  f32 sp58[3];
  f32 sp28[12];
  f32 var_fv0;
  s32 *temp_a0;
  s32 temp_v0;

  copy_matrix((s32 *) sp28, arg0);
  if (sp58[0] < D_80253948)
  {
    var_fv0 = D_8025394C;
    sp58[0] = D_80253948;
  }
  else
  {
    var_fv0 = D_80253950;
    if (var_fv0 < sp58[0])
    {
      sp58[0] = var_fv0;
    }
  }
  if (sp58[1] < D_80253948)
  {
    sp58[1] = D_80253948;
  }
  else if (var_fv0 < sp58[1])
  {
    sp58[1] = var_fv0;
  }
  if (sp58[2] < D_80253948)
  {
    sp58[2] = D_80253948;
  }
  else if (var_fv0 < sp58[2])
  {
    sp58[2] = var_fv0;
  }
  func_80222CBC(sp28);
  temp_v0 = osVirtualToPhysical(func_80222E24());
  temp_a0 = (s32 *) D_80273B90;
  D_80273B90 = (void *) ((s8 *) temp_a0 + 8);
  temp_a0[1] = temp_v0;
  temp_a0[0] = 0x01060040;
  *(s32 *) (D_80273BB0 + D_8024E874 * 4) += 1;
}
