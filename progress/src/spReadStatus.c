extern s32 SP_STATUS_REG;
/* Reads the RSP status register (SP_STATUS_REG) at 0xA4040010. */ s32 spReadStatus(void)
{
  return SP_STATUS_REG & 0xFFFFFFFFFFFFFFFF;
}

