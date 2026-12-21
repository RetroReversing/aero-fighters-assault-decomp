/* Partial candidate from function #244813136788 in project #57; rechecked locally. */
f32 func_8024416C(f32 arg_f_in_in_in, s32 arg0, s16 arg1, u16 arg2)
{
  f32 arg_f_in_in;
  f32 arg_f_in;
  f32 arg_f;
    f32 x;
    f32 result;
    s32 i = 0;
    f32 temp;
  do { arg_f_in_in = arg_f_in_in_in; } while (0);
  arg_f_in_in_in = 0;
  arg_f_in = arg_f_in_in;
  arg_f_in_in = 0;
  arg_f = arg_f_in;
  arg_f_in = 0;

    arg0 >>= 3;
    if (arg0 == 0) {
        return arg_f;
    }
    temp = ((f32)(arg1 << 16) + (f32)arg2) / 65536.0f;
    x = temp;
    result = 1.0f;
    do {
        if (arg0 & 1) {
            result *= x;
        }
        arg0 = arg0 >> 1;
        if (arg0 == 0) {
            break;
        }
        i++;
        x *= x;
    } while (i != 0x20);
    return arg_f * result;
}
