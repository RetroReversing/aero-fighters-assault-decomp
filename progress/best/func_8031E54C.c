void *SystemHeap_Malloc(s32);
s32 func_8031C3FC(void *);
extern s32 D_8033D960;
extern f32 D_80347844;

void *func_8031E54C(void *arg0)
{
  if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0)) != NULL))
  {
    func_8031C3FC(arg0);
    *(s16 *)((s8 *)arg0 + 0x0) = 0x13;
    *(s32 *)((s8 *)arg0 + 0xB4) = 0;
    *(s16 *)((s8 *)arg0 + 0xE4) = 1;
    *(f32 *)((s8 *)arg0 + 0xD4) = 1.0f;
    *(s16 *)((s8 *)arg0 + 0xE6) = 1;
    *(s32 **)((s8 *)arg0 + 0xB8) = &D_8033D960;
    *(s16 *)((s8 *)arg0 + 0xA6) = 0x10;
    *(s16 *)((s8 *)arg0 + 0x9C) = 0x1AC;
    *(s16 *)((s8 *)arg0 + 0x98) = 0x20;
    *(s16 *)((s8 *)arg0 + 0x9A) = 0x20;
    *(s8 *)((s8 *)arg0 + 0x74) = 0;
    *(s16 *)((s8 *)arg0 + 0xA4) = 1;
    *(s16 *)((s8 *)arg0 + 0xBC) = 8;
    *(f32 *)((s8 *)arg0 + 0x4C) = 10.0f;
    *(f32 *)((s8 *)arg0 + 0x48) = 10.0f;
    *(f32 *)((s8 *)arg0 + 0x44) = 10.0f;
    *(f32 *)((s8 *)arg0 + 0x64) = D_80347844;
    *(f32 *)((s8 *)arg0 + 0xE0) = 1.0f;
    *(f32 *)((s8 *)arg0 + 0xA0) = 15.0f;
  }
  return arg0;
}
