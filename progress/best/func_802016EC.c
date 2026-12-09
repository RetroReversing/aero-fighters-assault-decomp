s32 copy_matrix(s32, s32);
s32 fault_assert(s32 *, s32 *, s32);
extern u8 D_80256DE4[];
extern u16 D_80280BFA;
extern char D_80251D54[];
extern char D_80251D6C[];
void func_802016EC(u8 arg0, s32 arg1)
{
  u8 var_a3;
  s32 temp_v1;
  var_a3 = arg0;
  temp_v1 = var_a3;
  if (temp_v1 >= D_80280BFA) {
    do { fault_assert(D_80251D54, D_80251D6C, 0x14A); } while (0);
  }
  if (temp_v1 < D_80280BFA) {
    copy_matrix(arg1, *(s32 *)D_80256DE4 + (var_a3 * 0xB4));
  }
}
