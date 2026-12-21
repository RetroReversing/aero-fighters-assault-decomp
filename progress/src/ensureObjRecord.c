void *SystemHeap_Malloc(s32); /* extern */

/* Returns rec if it is set, otherwise allocates a 0x68-byte record; clears its flag at +0x60. */
void *ensureObjRecord(void *rec)
{
    if ((rec != NULL) || ((rec = SystemHeap_Malloc(0x68)) != NULL)) {
        *((s8 *)rec + 0x60) = 0;
    }
    return rec;
}
