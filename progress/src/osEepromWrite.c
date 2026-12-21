typedef struct OSMesgQueue OSMesgQueue;
typedef void *OSMesg;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;
typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;
extern u32 gEepPifCmdBuffer[];
extern s32 gEepromStatusProbeFlag;
extern u8 __osContLastCmd;
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
void osSiGetAccess(void);
void osSiRelAccess(void);
s32 __osEepStatus(OSMesgQueue *mq, OSContStatus *data);
void __osPackEepWriteData(u8 address, u8 *buffer);

/* Writes one 8-byte block to EEPROM block address (0..0x40) through the PIF command buffer, then returns the reply's rx size bits (0 on success, -1 for a bad address, 8 when no EEPROM is present). */
s32 osEepromWrite(OSMesgQueue *mq, u8 address, u8 *buffer)
{
    s32 result = 0;
    int i;
    u8 *reply = (u8 *)gEepPifCmdBuffer;
    __OSContEepromFormat eepromformat;
    OSContStatus contStatus;

    if (address > 0x40)
        return -1;
    osSiGetAccess();
    result = __osEepStatus(mq, &contStatus);
    if (result != 0 || contStatus.type != 0x8000)
        return 8;
    while (contStatus.status & 0x80) {
        __osEepStatus(mq, &contStatus);
    }
    __osPackEepWriteData(address, buffer);
    result = __osSiRawStartDma(1, gEepPifCmdBuffer);
    osRecvMesg(mq, NULL, 1);
    for (i = 0; i < 16; i++)
        gEepPifCmdBuffer[i] = 0xFF;
    gEepromStatusProbeFlag = 0;
    result = __osSiRawStartDma(0, gEepPifCmdBuffer);
    __osContLastCmd = 5;
    osRecvMesg(mq, NULL, 1);
    for (i = 0; i < 4; i++)
        reply++;
    eepromformat = *(__OSContEepromFormat *)reply;
    result = (eepromformat.rxsize & 0xC0) >> 4;
    osSiRelAccess();
    return result;
}
