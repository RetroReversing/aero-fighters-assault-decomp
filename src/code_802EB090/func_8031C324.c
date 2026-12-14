#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(void *);
extern f32 D_8034779C;
void func_8031C324(void *arg0) {
  *((f32 *)(((char *)arg0) + 0xC0)) = 0.0f;
  *((f32 *)(((char *)arg0) + 0xC8)) = D_8034779C;
  *((s16 *)(((char *)arg0) + 0xE8)) = 0;
  *((s8 *)(((char *)arg0) + 0xEA)) = 1;
  arg0 = ((unsigned char *)arg0) + 4;
  *((f32 *)(((char *)arg0) + 0xCC)) = 0.0f;
  math_mtx4Identity(arg0);
}

