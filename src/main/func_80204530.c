#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 gPoolConfig;
typedef struct 
{
  unsigned char pad_0[56];
  unsigned short field_38;
  unsigned char pad_3A[2];
  unsigned short field_3C;
} __repair_record___base_D_80280BC0;
s32 func_80204530(void)
{
  s32 *__base_D_80280BC0;
  __base_D_80280BC0 = &gPoolConfig;
  return (((((__repair_record___base_D_80280BC0 *) __base_D_80280BC0)->field_38 & 0xFFFF) * 0x10) + (((__repair_record___base_D_80280BC0 *) __base_D_80280BC0)->field_3C << 0xB)) + 0x1FDDC;
}


