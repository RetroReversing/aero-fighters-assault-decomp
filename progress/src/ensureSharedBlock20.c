void allocIfNull20(void *);
extern s32 D_803481A0;

/* Makes sure the shared 20-byte block at D_803481A0 is allocated, allocating it on first use. */
void ensureSharedBlock20(void) {
#line 1
    allocIfNull20(&D_803481A0);
}
