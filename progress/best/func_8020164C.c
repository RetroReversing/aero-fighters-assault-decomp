s32 copy_matrix(s32, s32);
s32 fault_assert(s32 *, s32 *, s32);
extern u8 D_80256DE4[];
extern u16 D_80280BFA;
extern char D_80251D34[];
extern char D_80251D4C[];
void func_8020164C(u8 arg0, s32 arg1)
{
  u8 var_a3;
  s32 temp_v1;
  var_a3 = arg0;
  temp_v1 = var_a3;
  if (temp_v1 >= D_80280BFA) {
    do { fault_assert(D_80251D34, D_80251D4C, 0x13F); } while (0);
  }
  if (temp_v1 < D_80280BFA) {
    copy_matrix(*(s32 *)D_80256DE4 + (var_a3 * 0xB4), arg1);
  }
}
