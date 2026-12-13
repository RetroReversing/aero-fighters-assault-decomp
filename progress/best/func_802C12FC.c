s32 func_802C5150(f32, f32, void *);
s32 func_802D0154(void *, f32, s32, void *);
extern f32 D_80341AD8;
void func_802C12FC(void *arg0_in_in, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, void *arg7)
{
  void * arg0_in;
  void * arg0;
    void *temp_a1;
    f32 f;
    u8 *obj;
  void *arg0_in2;
  f32 *temp;
  arg0_in2 = arg0_in_in;
  arg0_in_in = 0;
  arg0 = arg0_in2;
  arg0_in = 0;

    f = 0.0174533f;
    obj = arg0;
    temp = (f32 *)(obj + 0x54);
    *temp = arg3;
    *((f32 *)(obj + 0x84)) = arg2;
    temp_a1 = obj + 0x88;
    *((f32 *)(obj + 0x50)) = arg4;
    *((f32 *)(obj + 0x58)) = arg5;
    *((void **)(obj + 0x12C)) = arg7;
    *((f32 *)(obj + 0x5C)) = 0.0f;
    *((f32 *)(obj + 0x108)) = 0.0f;
    *((s32 *)(obj + 0x4C)) = arg6;
    *((f32 *)(obj + 0x130)) = *((f32 *)((u8 *)arg7 + 0x16C)) * f;
    *((f32 *)(obj + 0x134)) = *((f32 *)((u8 *)arg7 + 0x170)) * f;
    func_802C5150(arg2, arg3, arg7);
    func_802D0154(temp_a1, *((f32 *)(obj + 0x130)), 0x7A, arg0);
    func_802D0154(temp_a1, *((f32 *)(obj + 0x134)), 0x78, arg0);
}
