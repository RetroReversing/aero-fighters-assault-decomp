extern s32 D_80344FC0;

void freeHeapBlockIfFlagged(void *arg0, s32 arg1, s32 arg2);
void destroyBaseObj(void *arg0, s32 arg1);
void systemHeapFree(s32 arg0);

/* Deleting destructor for a pool object (second vtable variant): installs the
 * vtable, tears down the sub-object at +0x70, and frees the object when bit 0
 * of freeFlags is set. */
void deletePoolObjAlt(s32 obj, s32 freeFlags)
{
  if (obj != 0)
  {
    *(s32 *)((s8 *)obj + 0x6C) = (s32)&D_80344FC0;
    freeHeapBlockIfFlagged((void *)((s8 *)obj + 0x70), 2, obj);
    destroyBaseObj((void *)obj, 0);
    if (freeFlags & 1)
    {
      systemHeapFree(obj);
    }
  }
}
