/* Partial candidate from function #1013612282957 in project #236; rechecked locally. */
typedef struct {
    u8 b[12];
} Blk12;

extern s32 gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;

void __osPackEepReadData(s32 arg0) {
    volatile s32 i;

    i = 0;
    {
      Blk12 cmd; u8 * volatile p; p = (u8 *) &gEepPifCmdBuffer;
    do {
        *(&gEepPifCmdBuffer + i) = 0xFF;
    } while (++i < 16);
    gEepromStatusProbeFlag = 1;
    cmd.b[0] = 2;
    cmd.b[1] = 8;
    cmd.b[2] = 4;
    cmd.b[3] = (u8) arg0;
    i = 0;
    do {
        cmd.b[4 + i] = 0;
    } while (++i < 8);
    i = 0;
    do {
        *p = 0;
        p++;
    } while (++i < 4);
    *(Blk12 *) p = cmd;
    p += 12;
    *p = 0xFE;
} }
