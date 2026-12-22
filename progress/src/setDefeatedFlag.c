/* Sets the defeated byte at +0x198 of a target object (called with 1 when the target is destroyed). */ void setDefeatedFlag(void *target, unsigned short defeated)
{
  *((s8 *) (((char *) target) + 0x198)) = defeated & 0xFF;
}

