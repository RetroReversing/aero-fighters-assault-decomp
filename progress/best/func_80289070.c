/* adapted from similar verified C in func_802E8BA8 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 func_80320BB8(void *);
extern s32 D_8033EA80;
void *func_80289070(void *arg0)
{
  if (arg0 != NULL || (arg0 = SystemHeap_Malloc(0x12C)) != NULL) {
      func_80320BB8(arg0);
      *((s32 **) (((char *) arg0) + 0x7C)) = &D_8033EA80;
      *((s32 *) (((char *) arg0) + 4)) = 0xFFFF;
      *((s16 *) (((char *) arg0) + 0x80)) = 0;
 dummy_label_19327: ;
    }
    return arg0;
}
