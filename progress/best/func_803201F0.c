typedef struct { float field_0; float field_4; float field_8; } __repair_record_arg1;
void func_803201F0(void *arg0, void *arg1, void *arg2)
{
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
  f32 sp24;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
  f32 temp_fa0;
  f32 sp0[2];
  f32 temp_fa1;
  f32 temp_ft4;
  f32 temp_fv1;
  f32 temp;
  f32 temp2;
  temp_fa1 = ((__repair_record_arg1*)arg1)->field_8;
  temp_fv1 = ((__repair_record_arg1*)arg1)->field_4;
  temp_fa0 = *((f32 *) (((char *) arg2) + 8));
  temp = *((f32 *) (((char *) arg2) + 0));
  temp_ft4 = *((f32 *) (((char *) arg2) + 4));
  sp0[1] = temp;
  sp0[0] = ((__repair_record_arg1*)arg1)->field_0;
  *((f32 *) (((char *) arg0) + 0)) = (f32) ((temp_fv1 * temp_fa0) - (temp_fa1 * temp_ft4));
  temp2 = sp0[0];
  sp24 = (temp_ft4 * temp2) - (temp_fv1 * sp0[1]); *((f32 *) (((char *) arg0) + 4)) = (f32) ((temp_fa1 * sp0[1]) - (temp2 * temp_fa0));
  *((f32 *) (((char *) arg0) + 8)) = sp24;
}

