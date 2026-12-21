s32 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 uvGfxStateClearFlags(s32);
s32 gfxSetRenderMode(s32);
void func_802BA8A4(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 arg11)
{
  s32 sp60;
  f32 sp64;
  f32 sp54;
  s32 sp50;
  s32 sp4C;
  f32 sp48;
  s32 sp44;
  s32 sp40;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv1;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_a1_3;
  s32 temp_a1_4;
  s32 temp_ft1;
  s32 temp_ft2;
  
  s32 var_v0;
  if (((((unsigned) arg3) == 0x72) || (arg3 == 0x73)) || (arg3 == 0x70))
  {
    uvGfxStatePush();
    gfxSetRenderMode(arg3);
    sp64 = 1.0f / (*((f32 *) (((char *) (*arg0)) + 0x7188)));
    var_v0 = (arg3 == 0x73) ? 0x40 : 0x13;
    sp60 = var_v0;
    temp_fv0 = 9.0f * arg11;
    uvVtxSavePos();
    temp_a1 = arg2 - ((s32) (temp_fv0 * sp64));
    temp_fv1 = (f32) arg1;
    sp54 = temp_fv1;
    sp4C = temp_a1;
    temp_ft1 = (s32) (temp_fv1 - temp_fv0);
    geomVtxRecAppend(temp_ft1, temp_a1, 0, 0, 0, arg7, arg8, arg9, arg10);
    temp_fv0_2 = 10.0f * arg11;
    sp40 = ((s32) (var_v0 << 5));
    sp48 = temp_fv0_2;
    temp_ft2 = (s32) (temp_fv1 + temp_fv0_2);
    geomVtxRecAppend(temp_ft2, temp_a1, 0, ((s32) (var_v0 << 5)), 0, arg7, arg8, arg9, arg10);
    temp_a1_2 = arg2; temp_a1_2 += ((s32) (temp_fv0_2 * sp64));
    sp54 = temp_a1_2;
    geomVtxRecAppend(temp_ft2, temp_a1_2, 0, ((s32) (var_v0 << 5)), ((s32) (var_v0 << 5)), arg7, arg8, arg9, arg10);
    geomVtxRecAppend(temp_ft1, temp_a1_2, 0, 0, sp40, arg7, arg8, arg9, arg10);
    uvVtxEndPoly();
    if (arg4 != 0xFFF)
    {
s32 __repair_branch_sp50_0;

      uvGfxStateClearFlags(0x400000);
      gfxSetRenderMode(arg4);
      uvVtxSavePos();
      sp54 = ((s32) (arg1 - 0x22));
      temp_a1_3 = arg2; temp_a1_3 += ((s32) (1 * sp64));
      __repair_branch_sp50_0 = temp_a1_3;
      geomVtxRecAppend(((s32) (arg1 - 0x22)), temp_a1_3, 0, 0, 0, 0xFF, 0xFF, 0xFF, arg10);
      sp4C = ((s32) (arg1 - 9));
      geomVtxRecAppend(((s32) (arg1 - 9)), temp_a1_3, 0, 0x340, 0, 0xFF, 0xFF, 0xFF, arg10);
      temp_a1_4 = arg2;
      temp_a1_4 += ((s32) (7.0f * sp64));
      geomVtxRecAppend(((s32) (arg1 - 9)), temp_a1_4, 0, 0x340, 0xC0, 0xFF, 0xFF, 0xFF, arg10);
      geomVtxRecAppend(((s32) (arg1 - 0x22)), temp_a1_4, 0, 0, 0xC0, 0xFF, 0xFF, 0xFF, arg10);
      uvVtxEndPoly();
      uvGfxStateSetFlags(0x400000);
    }
    if (((unsigned) arg5) != 0xFFF)
    {
s32 __repair_branch_sp50_1;

      gfxSetRenderMode(arg5);
      uvVtxSavePos();
      __repair_branch_sp50_1 = (((unsigned) arg2) - 6);
      sp54 = ((s32) (((u32) arg1) - 0x20));
      geomVtxRecAppend(((s32) (((u32) arg1) - 0x20)), (((unsigned) arg2) - 6), 0, 0, 0, arg7, arg8, arg9, arg10);
      geomVtxRecAppend(((s32) (arg1 - 9)), (((unsigned) arg2) - 6), 0, 0x2E0, 0, arg7, arg8, arg9, arg10);
      sp48 = ((s32) (arg2 - 1));
      geomVtxRecAppend(((s32) (arg1 - 9)), ((s32) (arg2 - 1)), 0, 0x2E0, 0xA0, arg7, arg8, arg9, arg10);
      geomVtxRecAppend(((s32) (((u32) arg1) - 0x20)), ((s32) (arg2 - 1)), 0, 0, 0xA0, arg7, arg8, arg9, arg10);
      uvVtxEndPoly();
      uvVtxSavePos();
      sp40 = ((s32) ((((u32) ((u32) (0x15 - ((s32) arg6)))) + 0x17) << 5));
      geomVtxRecAppend(((s32) (((u32) arg1) - 0x20)), (((unsigned) arg2) - 6), 0, ((s32) ((((u32) ((u32) (0x15 - ((s32) arg6)))) + 0x17) << 5)), 0, arg7, arg8, arg9, arg10);
      sp44 = ((u32) (0x15 - ((s32) arg6)));
      sp44 = (((u32) (0x15 - ((s32) arg6))) + 0x2E) << 5;
      geomVtxRecAppend(((s32) (arg1 - 9)), (((unsigned) arg2) - 6), 0, sp44, 0, arg7, arg8, arg9, arg10);
      geomVtxRecAppend(((s32) (arg1 - 9)), ((s32) (arg2 - 1)), 0, sp44, 0xA0, arg7, arg8, arg9, arg10);
      geomVtxRecAppend(((s32) (((u32) arg1) - 0x20)), ((s32) (arg2 - 1)), 0, sp40, 0xA0, arg7, arg8, arg9, arg10);
      uvVtxEndPoly();
    }
    uvGfxStatePop();
  }
}
