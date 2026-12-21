/* identical to setMusicTrackField4 (matched), with its names changed by decompdecomp */
/* Sets the active flag byte (offset 4) of an object. */ void setObjActiveFlag(void *obj, unsigned char active)
{
  *((s8 *) (((char *) obj) + 4)) = active;
}

