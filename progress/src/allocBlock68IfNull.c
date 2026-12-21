/* Returns obj, or allocates a 68-byte block when obj is NULL. */
void *allocBlock68IfNull(void *obj)
{
    if (obj == 0) {
        obj = (void *)systemHeapMalloc(68);
    }
    return obj;
}
