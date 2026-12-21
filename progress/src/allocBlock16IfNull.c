/* Returns obj, or allocates a 16-byte system heap block when obj is NULL. */
void *allocBlock16IfNull(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (16);
    }
    return obj;
}
