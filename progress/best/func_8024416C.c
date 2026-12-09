f32 func_8024416C(f32 arg_f_in, s32 arg0, s16 arg1, u16 arg2)
{
  f32 arg_f;
    f32 x;
    f32 result;
    s32 i;
    s32 n;
  arg_f = arg_f_in;
  arg_f_in = 0;

    n = arg0 >> 3;
    if (n == 0) {
        return arg_f;
    }
    x = ((f32)(arg1 << 16) + (f32)arg2) / 65536.0f;
    result = 1.0f;
    i = 0;
    do {
        if (n & 1) {
            result *= x;
        }
        n = n >> 1;
        if (n == 0) {
            break;
        }
        i++;
        x *= x;
    } while (i != 0x20);
    return arg_f * result;
}
