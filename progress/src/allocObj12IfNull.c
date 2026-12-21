/* Returns obj, allocating a 12-byte block from the system heap when obj is null. */
void *allocObj12IfNull(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (12);
    }
    return obj;
}
