/* Returns ptr unchanged if it is set; otherwise allocates a 568-byte block and returns that. */
void *allocIfNull568(void *ptr) {
    if (ptr == 0) {
        ptr = (void *)D_802C676C(568);
    }
    return ptr;
}
