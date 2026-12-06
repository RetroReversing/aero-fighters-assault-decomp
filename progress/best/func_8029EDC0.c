s32 SystemHeap_Free();
s32 SystemHeap_RunBlockFunc1Reverse();
extern char D_803467E0[];
void func_8029EDC0(void *arg0, s32 arg1)
{
  if (arg0 != NULL)
  {
    *((s32 **) (((char *) arg0) + 0x6C)) = D_803467E0;
    SystemHeap_RunBlockFunc1Reverse(arg0);
    if ((((((((((arg1 & 1) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu)
    {
      SystemHeap_Free(arg0);
    }
  }
}

