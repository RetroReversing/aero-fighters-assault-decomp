// Returns ptr, or a fresh 20-byte block from the system heap when ptr is null.
void *allocIfNull20(void *ptr) {
    if (ptr == 0) {
        ptr = (void*)systemHeapMalloc (20);
    }
    return ptr;
}
