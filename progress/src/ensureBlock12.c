/* Returns obj, or allocates a 12-byte system heap block when obj is NULL. */
void *ensureBlock12(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (12);
    }
    return obj;
}
