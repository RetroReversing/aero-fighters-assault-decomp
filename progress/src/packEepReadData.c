typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;
extern u32 gEepPifCmdBuffer[];
extern s32 gEepromStatusProbeFlag;

/* Fills the PIF command buffer with an EEPROM read request for the given block address:
   clears the buffer, writes the request header, zeroes the data field, and ends the list with 0xFE. */
void packEepReadData(u8 eepAddress)
{
    u8 *cmdPtr = (u8 *)gEepPifCmdBuffer;
    __OSContEepromFormat readCmd;
    int i;

    for (i = 0; i < 16; i++) {
        gEepPifCmdBuffer[i] = 0xFF;
    }
    gEepromStatusProbeFlag = 1;
    readCmd.txsize = 2;
    readCmd.rxsize = 8;
    readCmd.cmd = 4;
    readCmd.address = eepAddress;
    for (i = 0; i < 8; i++) {
        readCmd.data[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        *cmdPtr++ = 0;
    }
    *(__OSContEepromFormat *)cmdPtr = readCmd;
    cmdPtr += sizeof(__OSContEepromFormat);
    *cmdPtr = 0xFE;
}
