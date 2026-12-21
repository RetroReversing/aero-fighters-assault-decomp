u16 *sobjFromId(); /* extern */

/* Returns the u16 stored at the start of the sobj named by the current id, or 0xFFFF if there is no sobj. */
u16 getSobjHalfwordOrNone(void)
{
    u16 *sobj;

    sobj = sobjFromId();
    if (sobj == NULL) {
        return 0xFFFFU;
    }
    return *sobj;
}
