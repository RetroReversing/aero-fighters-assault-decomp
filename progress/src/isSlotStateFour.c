extern void *gSlotBase;
extern u8 sGameMode;
/* Returns 1 when the state word at gSlotBase+0x7168 is 4 and the game mode is not 1, otherwise 0. */ s32 isSlotStateFour(void)
{
  s32 *statePtr;
  do { if (((*((s32 *) (((char *) gSlotBase) + 0x7168))) == 4) && (sGameMode != 1))
  {
    return 1;
  }
  statePtr = (s32 *) (((char *) gSlotBase) + 0x7168); } while (0);
  return (*statePtr) * ((*((s32 *) (((char *) gSlotBase) + 0x7168))) * 0);
}
