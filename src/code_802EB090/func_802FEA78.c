#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 getVehicleActive(s32);
s32 setVehicleState(s32, s32);
/* Sets vehicle state 3 on every active vehicle in the three vehicle pools of the manager. */ void func_802FEA78(s32 manager)
{
  int __repair_constant = 0x68C;
  s32 offset;
  s32 vehicle3;
  s32 vehicle;
  s32 vehicle2;
  s32 offset3;
  offset = 0;
  vehicle = manager + 0x5FF8;
  do
  {
    if (getVehicleActive(vehicle) != 0)
    {
      setVehicleState(vehicle, 3);
    }
    offset += __repair_constant;
    vehicle += __repair_constant;
  }
  while (offset < 0x3AEC);
  offset = 0;
  vehicle2 = manager + 0x17F4;
  do
  {
    if (getVehicleActive(vehicle2) != 0)
    {
      setVehicleState(vehicle2, 3);
    }
    offset += __repair_constant;
    vehicle2 += __repair_constant;
  }
  while (offset < 0x4804);
  vehicle3 = manager + 0x414;
 offset3 = 0; do {
    if (getVehicleActive(vehicle3) != 0)
    {
      setVehicleState(vehicle3, 3);
    }
    offset3 += 0x6A0;
    vehicle3 += 0x6A0;
  }
  while (offset3 != 0x13E0);
}

