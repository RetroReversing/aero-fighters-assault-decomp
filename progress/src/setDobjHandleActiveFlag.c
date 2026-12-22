/* Stores the active flag byte at offset 8 of a dobj handle. */ void setDobjHandleActiveFlag(void *handle, unsigned short active)
{
  *((s8 *) (((char *) handle) + 8)) = active;
}

