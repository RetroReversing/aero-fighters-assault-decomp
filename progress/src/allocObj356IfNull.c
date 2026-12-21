/* Returns obj, allocating a 356-byte block from the system heap when obj is null. */
void *allocObj356IfNull(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (356);
    }
    return obj;
}
