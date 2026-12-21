/* identical to destroyObjCore (matched), with its names changed by decompdecomp */
s32 freeObjectDobjIds();
s32 SystemHeap_Free();
s32 releaseSubPartObj();
s32 teardownObjBase();
extern char D_80346EA0[];

/* Destroys a part object: resets its vtable pointer at +0x1A0, frees its dobj ids, tears down the sub-object at +0x1A4 and the object base, and frees the memory when flags bit 0 is set. */ void destroyPartObj(void *obj, s32 flags)
{
  if (obj != NULL)
  {
    *((s32 **) (((char *) obj) + 0x1A0)) = D_80346EA0;
    freeObjectDobjIds(obj);
    releaseSubPartObj(((char *) obj) + 0x1A4, 2);
    teardownObjBase(obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}
