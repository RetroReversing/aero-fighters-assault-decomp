extern s32 smallObjectVtable;

void freeHeapBlockIfFlagged(void *arg0, s32 arg1, s32 arg2);
void destroyBaseObj(void *arg0, s32 arg1);
void systemHeapFree(s32 arg0);

/* Deleting destructor for a small object: installs its vtable, tears down the
 * sub-object at +0x70, and frees the object when bit 0 of freeFlags is set. */
void deleteSmallObject(s32 obj, s32 freeFlags)
{
  if (obj != 0)
  {
    *(s32 *)((s8 *)obj + 0x6C) = (s32)&smallObjectVtable;
    freeHeapBlockIfFlagged((void *)((s8 *)obj + 0x70), 2, obj);
    destroyBaseObj((void *)obj, 0);
    if (freeFlags & 1)
    {
      systemHeapFree(obj);
    }
  }
}
