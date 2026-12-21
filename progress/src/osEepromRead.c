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
void __osPackEepReadData(u8 address);

/* Reads one 8-byte EEPROM block at address into buffer over the PIF; returns 0 on success, -1 for a bad address, or an error code. */ s32 osEepromRead(OSMesgQueue *mq, u8 address, u8 *buffer)
{
    s32 result = 0;
    int i = 0;
    u8 *bufPtr = (u8 *)gEepPifCmdBuffer;
    OSContStatus statusInfo;
    __OSContEepromFormat block;

    if (address > 0x40)
        return -1;
    osSiGetAccess();
    result = __osEepStatus(mq, &statusInfo);
    if (result != 0 || statusInfo.type != 0x8000)
        return 8;
    while (statusInfo.status & 0x80) {
        __osEepStatus(mq, &statusInfo);
    }
    __osPackEepReadData(address);
    result = __osSiRawStartDma(1, gEepPifCmdBuffer);
    osRecvMesg(mq, NULL, 1);
    for (i = 0; i < 16; i++)
        gEepPifCmdBuffer[i] = 0xFF;
    gEepromStatusProbeFlag = 0;
    result = __osSiRawStartDma(0, gEepPifCmdBuffer);
    __osContLastCmd = 4;
    osRecvMesg(mq, NULL, 1);
    for (i = 0; i < 4; i++)
        bufPtr++;
    block = *(__OSContEepromFormat *)bufPtr;
    result = (block.rxsize & 0xC0) >> 4;
    if (result == 0)
        for (i = 0; i < 8; i++)
            *buffer++ = block.data[i];
    osSiRelAccess();
    return result;
}
