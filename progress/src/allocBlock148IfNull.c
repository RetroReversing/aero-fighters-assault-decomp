/* Returns obj, or allocates a 148-byte block when obj is NULL. */
void *allocBlock148IfNull(void *obj)
{
    if (obj == 0) {
        obj = (void *)systemHeapMalloc(148);
    }
    return obj;
}
