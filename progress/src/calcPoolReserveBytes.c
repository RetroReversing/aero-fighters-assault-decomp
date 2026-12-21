extern s32 gPoolConfig;
typedef struct {
  unsigned char pad_0[56];
  unsigned short blockCount;
  unsigned char pad_3A[2];
  unsigned short blockSize;
} PoolConfig;

/* Returns the heap bytes reserved for the memory pool: blockCount * 16 + blockSize * 2048 + 0x1FDDC. */
s32 calcPoolReserveBytes(void)
{
  PoolConfig *cfg;
  cfg = (PoolConfig *)&gPoolConfig;
  return (((cfg->blockCount & 0xFFFF) * 0x10) + (cfg->blockSize << 0xB)) + 0x1FDDC;
}
