/* Returns obj, or allocates a 104-byte block when obj is NULL. */
void *allocBlock104IfNull(void *obj)
{
    if (obj == 0) {
        obj = (void *)systemHeapMalloc(104);
    }
    return obj;
}
