void *allocObj12IfNull2(void *obj) {
    if (obj == 0) {
        obj = (void*)systemHeapMalloc (12);
    }
    return obj;
}
