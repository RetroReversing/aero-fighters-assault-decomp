#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 readStreamBytes();
s32 memsetBytes();
u8 *uvMemAlloc();
extern char D_80280B68[];
typedef struct 
{
  unsigned char pad_0[24];
  unsigned char field_18;
  unsigned char field_19;
} __repair_record_temp_v0;
/* Reads a COMM chunk from a resource stream into a heap table of 0x4C-byte entries; entries flagged as present also get their 0x40-byte payload and a pointer from the level table. */ u8 *func_802272B0(s32 stream)
{
  s32 entryOffset;
  register s32 temp_lo;
  u8 *entry;
  s32 entryIndex;
  u8 hasData;
  u8 *chunk;
  chunk = uvMemAlloc(0x2C, 4);
  readStreamBytes(chunk, &stream, 0x18);
  readStreamBytes(chunk + 0x18, &stream, 1);
  readStreamBytes(chunk + 0x19, &stream, 1);
  readStreamBytes(chunk + 0x1C, &stream, 4);
  readStreamBytes(chunk + 0x20, &stream, 4);
  readStreamBytes(chunk + 0x24, &stream, 4);
  temp_lo = ((__repair_record_temp_v0 *) chunk)->field_18 * ((__repair_record_temp_v0 *) chunk)->field_19;
 *((u8 **) (((char *) chunk) + 0x28)) = uvMemAlloc(temp_lo * 0x4C, 4); entryIndex = 0; if (temp_lo > 0) { entryOffset = 0; do { entry = &(*((u8 **) (((char *) chunk) + 0x28)))[entryOffset];
      readStreamBytes(&hasData, &stream, 1);
      if (hasData == 0)
      {
        memsetBytes(entry, 0, 0x4C);
      }
      else
      {
        readStreamBytes(entry, &stream, 0x40);
        readStreamBytes(entry + 0x48, &stream, 1);
        *((s32 *) (((char *) entry) + 0x44)) = 0;
        readStreamBytes(entry + 0x4A, &stream, 2);
        *((s32 *) (((char *) entry) + 0x40)) = (s32) ((*((s32 **) (D_80280B68 + 0x24)))[*((u16 *) (((char *) entry) + 0x4A))]);
      }
      entryIndex += 1;
      entryOffset += 0x4C;
    }
    while (entryIndex != temp_lo);
  }
  return chunk;
}

