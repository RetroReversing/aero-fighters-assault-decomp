/* Stores a state byte at +0x19A of a target object, next to its defeated flag at +0x198. */ void setTargetState19A(void *target, unsigned char state)
{
  *((s8 *) (((char *) target) + 0x19A)) = state;
}

