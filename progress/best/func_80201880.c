s32 fault_assert(s32 *, s32 *, s32);
extern s32 D_80256DE4[];
extern u16 D_80280BFA;
extern char D_80251DC4[];
extern char D_80251DDC[];

f32 func_80201880(u8 arg0)
{
    volatile s32 scratch;
  u8 var_a3;
  s32 temp_v1;

  temp_v1 = 0;
  do { var_a3 = arg0; } while (0);
  temp_v1 = var_a3;
  if (var_a3 >= D_80280BFA) {
    fault_assert(D_80251DC4, D_80251DDC, 0x184);
  }
  if (temp_v1 >= D_80280BFA) {
    return 0.0f;
  }
  return *(f32 *)((u8 *)(D_80256DE4[0] + var_a3 * 0xB4) + 0x70);
}
