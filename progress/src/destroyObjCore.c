s32 freeObjDobjIdsAndReset();
s32 SystemHeap_Free();
s32 releaseDebrisObj();
s32 teardownObjBase();
extern char D_8033EB40[];

/* Core object teardown: resets the vtable, frees dobj ids and the sub-block, then frees obj itself when flags bit 0 is set. */ void destroyObjCore(void *obj, s32 flags)
{
  if (obj != NULL)
  {
    *((s32 **) (((char *) obj) + 0x1A0)) = D_8033EB40;
    freeObjDobjIdsAndReset(obj);
    releaseDebrisObj(((char *) obj) + 0x1A4, 2);
    teardownObjBase(obj, 0);
    if (flags & 1)
    {
      SystemHeap_Free(obj);
    }
  }
}
