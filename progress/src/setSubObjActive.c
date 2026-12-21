/* Sets a sub-object's active flag at +0xC9. Turning it on also clears the s16 timer at +0xC4. */
/* Sets a sub-object's active flag at +0xC9; turning it on also clears the s16 timer at +0xC4. */ void setSubObjActive(void *obj, u8 active)
{
    *((s8 *) (((char *) obj) + 0xC9)) = active & 0xFFFFu;
    if (active & 0xFF)
    {
        if (1)
        {
            *((s16 *) (((char *) obj) + 0xC4)) = 0;
        }
    }
}
