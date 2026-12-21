void *allocBlock12IfNull(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (12);
    }
    return obj;
}
