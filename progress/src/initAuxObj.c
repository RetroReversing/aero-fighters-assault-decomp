s32 systemHeapMalloc(s32);
void allocSubObjectBlock(void *);
void allocSubObjectWithPool(void *);
void initAuxSubObject(void *);
void createHudGauge(void *);

/* Initializes an aux object (0x97C bytes), allocating it from the system heap
 * when no existing object is passed in. Sets up its sub-objects and returns it. */
void *initAuxObj(void *obj)
{
  if ((obj != NULL) || ((obj = (void *) systemHeapMalloc(0x97C)) != NULL))
  {
    allocSubObjectWithPool(obj);
    allocSubObjectWithPool((s8 *) obj + 0x21C);
    initAuxSubObject((s8 *) obj + 0x43C);
    createHudGauge((s8 *) obj + 0x52C);
    allocSubObjectBlock((s8 *) obj + 0x760);
    initAuxSubObject((s8 *) obj + 0x850);
  }
  return obj;
}
