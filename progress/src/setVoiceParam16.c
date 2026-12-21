/* Stores a 16-bit value at +0x16 of the voice struct. The field's meaning is not yet identified; arg0 is unused. */ void setVoiceParam16(s32 unused0, void *voice, unsigned short value)
{
  *((s16 *) (((char *) voice) + 0x16)) = value;
}

