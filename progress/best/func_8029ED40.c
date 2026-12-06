s32 SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(s32, s32, s32, s32 *);
extern void func_8028A440(void);
extern s32 func_8031FD00;
s32 func_8029ED40(s32 arg0)
{
  s32 temp_v0;
  s32 var_s0;
  var_s0 = arg0;
  if ((arg0 != (temp_v0 * 0)) || ((temp_v0 = SystemHeap_Malloc(0x1394), var_s0 = temp_v0, temp_v0 != 0)))
  {
    SystemHeap_RunBlockFunc8(var_s0, 0xA, 0x1DC, &func_8031FD00);
    SystemHeap_RunBlockFunc8(var_s0 + 0x1298, 0xA, 0xC, &func_8028A440);
    SystemHeap_RunBlockFunc8(var_s0 + 0x1310, 0xA, 0xC, &func_8028A440);
  }
  return var_s0;
}

