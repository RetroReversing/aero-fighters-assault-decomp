/* Partial candidate from function #1013612282960 in project #236; rechecked locally. */
typedef struct {
    u8 b[12];
} Blk12;

extern s32 gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;

void __osPackEepWriteData(s32 arg0, u8 *arg1) {
    volatile s32 i;
    Blk12 cmd;
    u8 * volatile p;

    i = 0;
    p = (u8 *) &gEepPifCmdBuffer;
    do {
        *(&gEepPifCmdBuffer + i) = 0xFF;
    } while (++i < 16);
    gEepromStatusProbeFlag = 1;
    cmd.b[0] = 0xA;
    cmd.b[1] = 1;
    cmd.b[2] = 5;
    cmd.b[3] = (u8) arg0;
    i = 0;
    do {
        cmd.b[4 + i] = *arg1;
        arg1++;
    } while (++i < 8);
    i = 0;
    do {
        *p++ = 0;
    } while (++i < 4);
    *(Blk12 *) p = cmd;
    p += 12;
    *p = 0xFE;
}
