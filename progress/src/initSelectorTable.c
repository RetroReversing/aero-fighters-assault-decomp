s32 resetEmitterSlot(s32, s32);
volatile unsigned char initSelectorTable(s32 arg0)
{
  s32 temp_t6;
  s32 var_s0;
  var_s0 = 0;
  do
  {
    resetEmitterSlot(arg0, var_s0);
    temp_t6 = (var_s0 + 1) & 0xFF;
    var_s0 = temp_t6;
    temp_t6 = var_s0;
  }
  while (temp_t6 < 0xFF);
}

