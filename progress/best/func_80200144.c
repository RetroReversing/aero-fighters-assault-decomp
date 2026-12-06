s32 copy_matrix();
s32 fault_assert();
extern char D_80256D70[];
extern char D_80251B70[];
extern char D_80251B84[];
void func_80200144(unsigned short arg0, s32 arg1)
{
  u16 var_a3;
  var_a3 = arg0 & 0xFFFF;
  goto dummy_label_766358;
  dummy_label_766358:
  ;

  ;
  ;
  arg0 = var_a3; if (var_a3 > (var_a3 * 0))
  {
    fault_assert(D_80251B70, D_80251B84, 0x42);
    var_a3 = (s16) ((u16) arg0);
  }
  copy_matrix((var_a3 * 0x50) + D_80256D70, arg1);
}

