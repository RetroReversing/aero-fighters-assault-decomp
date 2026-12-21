/* Deleting destructor: resets the vtable, tears down the sub-object at +0x70, and frees the object when flags bit 0 is set. */
extern s32 D_803409C0;

void freeHeapBlockIfFlagged(void *arg0, s32 arg1, s32 arg2);
void destroyBaseObj(void *arg0, s32 arg1);
void systemHeapFree(s32 arg0);

void deletePoolObjWithSub(s32 obj, s32 flags)
{
  if (obj != 0)
  {
    *(s32 *)((s8 *)obj + 0x6C) = (s32)&D_803409C0;
    freeHeapBlockIfFlagged((void *)((s8 *)obj + 0x70), 2, obj);
    destroyBaseObj((void *)obj, 0);
    if (flags & 1)
    {
      systemHeapFree(obj);
    }
  }
}
