/* Returns ptr unchanged if it is set; otherwise allocates a 12-byte block and returns that. */
void *allocIfNull(void *ptr) {
    if (ptr == 0) {
        ptr = (void *)D_802C676C(12);
    }
    return ptr;
}
