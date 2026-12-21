typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;
extern u32 gEepPifCmdBuffer[];
extern s32 gEepromStatusProbeFlag;

void __osPackEepWriteData(u8 address, u8 *buffer)
{
    u8 *ptr = (u8 *)gEepPifCmdBuffer;
    __OSContEepromFormat eepromformat;
    int i;

    for (i = 0; i < 16; i++) {
        gEepPifCmdBuffer[i] = 0xFF;
    }
    gEepromStatusProbeFlag = 1;
    eepromformat.txsize = 10;
    eepromformat.rxsize = 1;
    eepromformat.cmd = 5;
    eepromformat.address = address;
    for (i = 0; i < 8; i++) {
        eepromformat.data[i] = *buffer++;
    }
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(__OSContEepromFormat *)ptr = eepromformat;
    ptr += sizeof(__OSContEepromFormat);
    *ptr = 0xFE;
}
