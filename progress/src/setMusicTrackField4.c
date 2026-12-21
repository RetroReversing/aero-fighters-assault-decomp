/* Stores a byte value in the music track's +4 field. */ void setMusicTrackField4(void *track, unsigned char value)
{
  *((s8 *) (((char *) track) + 4)) = value;
}

