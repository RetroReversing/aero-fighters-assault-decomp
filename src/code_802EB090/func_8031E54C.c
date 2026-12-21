#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initSubObjectBlock(void *);
extern s32 D_8033D960;
extern f32 D_80347844;

/* Initializes a 0xF0-byte sprite object (allocated from the system heap if sprite is NULL): type 0x13, a 0x20x0x20 size and a scale of 10. */
void *func_8031E54C(void *sprite)
{
  f32 one = 1.0f;
  f32 ten = 10.0f;
  f32 fifteen = 15.0f;
  if ((sprite != NULL) || ((sprite = SystemHeap_Malloc(0xF0)) != NULL))
  {
    initSubObjectBlock(sprite);
    *(s16 *)((s8 *)sprite + 0x0) = 0x13;
    *(s32 *)((s8 *)sprite + 0xB4) = 0;
    *(s16 *)((s8 *)sprite + 0xE4) = 1;
    *(f32 *)((s8 *)sprite + 0xD4) = one;
    *(f32 *)((s8 *)sprite + 0x64) = D_80347844;
    *(s16 *)((s8 *)sprite + 0xE6) = 1;
    *(s32 **)((s8 *)sprite + 0xB8) = &D_8033D960;
    *(s16 *)((s8 *)sprite + 0x9C) = 0x1AC; *(s16 *)((s8 *)sprite + 0xA6) = 0x10;
    *(s16 *)((s8 *)sprite + 0x98) = 0x20;
    *(s16 *)((s8 *)sprite + 0x9A) = 0x20;
    *(s16 *)((s8 *)sprite + 0xA4) = 1;
    *(s8 *)((s8 *)sprite + 0x74) = 0;
    *(s16 *)((s8 *)sprite + 0xBC) = 8;
    *(f32 *)((s8 *)sprite + 0x4C) = ten;
    *(f32 *)((s8 *)sprite + 0x48) = ten;
    *(f32 *)((s8 *)sprite + 0x44) = ten;
    *(f32 *)((s8 *)sprite + 0xE0) = one;
    *(f32 *)((s8 *)sprite + 0xA0) = fifteen;
  }
  return sprite;
}
