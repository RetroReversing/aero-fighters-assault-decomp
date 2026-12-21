typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;
extern u32 gEepPifCmdBuffer[];
extern s32 gEepromStatusProbeFlag;

/* Builds an EEPROM write command in the PIF command buffer: clears the buffer, copies the 8 data bytes at buffer to the given block address, and writes the end-of-command marker. */ void __osPackEepWriteData(u8 address, u8 *buffer)
{
    u8 *dst = (u8 *)gEepPifCmdBuffer;
    __OSContEepromFormat writeCmd;
    int i;

    for (i = 0; i < 16; i++) {
        gEepPifCmdBuffer[i] = 0xFF;
    }
    gEepromStatusProbeFlag = 1;
    writeCmd.txsize = 10;
    writeCmd.rxsize = 1;
    writeCmd.cmd = 5;
    writeCmd.address = address;
    for (i = 0; i < 8; i++) {
        writeCmd.data[i] = *buffer++;
    }
    for (i = 0; i < 4; i++) {
        *dst++ = 0;
    }
    *(__OSContEepromFormat *)dst = writeCmd;
    dst += sizeof(__OSContEepromFormat);
    *dst = 0xFE;
}
