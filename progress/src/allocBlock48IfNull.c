/* Returns obj, or allocates a 48-byte block when obj is NULL. */
void *allocBlock48IfNull(void *obj)
{
    if (obj == 0) {
        obj = (void *)systemHeapMalloc(48);
    }
    return obj;
}
