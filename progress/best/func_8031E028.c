void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_8031C3FC(void *);
s32 func_8031E118(void *);
extern s32 D_8033A434;
extern f32 D_80347828;
extern f32 D_8034782C;
extern s32 func_8028A440;
void *func_8031E028(void *arg0)
{
  void *sp24;
  void *temp_a0;
  void *temp_v0;
  f32 temp;
  
  if ((arg0 != NULL) || ((temp_v0 = SystemHeap_Malloc(0x5A0), arg0 = temp_v0, temp_v0 != NULL)))
  {
 func_8031C3FC(arg0);  temp_a0 = (((unsigned char *) arg0) + 0xF0);
 sp24 = temp_a0; SystemHeap_RunBlockFunc8(temp_a0, 0x64, 0xC, &func_8028A440); *((s16 *) (((char *) arg0) + 0xBC)) = 9;
    *((s32 **) (((char *) arg0) + 0xB8)) = &D_8033A434;
    *((s16 *) (((char *) arg0) + 0xE4)) = 0;
    *((s16 *) (((char *) arg0) + 0xE6)) = 0x64;
    temp = (f32) 4.95f;
    *((f32 *) (((char *) arg0) + 0xD4)) = temp;
    *((f32 *) (0x64 + ((char *) arg0))) = (f32) 4.95f;
    *((void **) (((char *) arg0) + 0xB4)) = sp24;
    *((f32 *) (((char *) arg0) + 0xE0)) = (f32) D_8034782C;
    do { func_8031E118(arg0); } while (0);
  }
  return arg0;
}
