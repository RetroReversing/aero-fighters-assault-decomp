/* Stores a byte into the object's field at offset 6 (a per-object flag byte). */ void setObjFlag6(void *obj, unsigned char value)
{
  *((s8 *) (((char *) obj) + 6)) = value;
}

