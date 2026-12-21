typedef struct OSMesgQueue OSMesgQueue;
typedef void *OSMesg;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;
extern u32 gEepPifCmdBuffer[];
extern s32 gEepromStatusProbeFlag;
extern u8 __osContLastCmd;
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);

/* Probes the EEPROM over the PIF (status command 0x00) and fills statusOut with its type, status byte and error code; returns the error code or 0. */ s32 __osEepStatus(OSMesgQueue *mq, OSContStatus *statusOut)
{
    s32 result = 0;
    int i;
    u8 *bufPtr = (u8 *)gEepPifCmdBuffer;
    __OSContRequesFormat request;

    for (i = 0; i < 16; i++)
        gEepPifCmdBuffer[i] = 0;
    gEepromStatusProbeFlag = 1;
    bufPtr = (u8 *)gEepPifCmdBuffer;
    for (i = 0; i < 4; i++)
        *bufPtr++ = 0;
    request.dummy = 0xFF;
    request.txsize = 1;
    request.rxsize = 3;
    request.cmd = 0;
    request.typeh = 0xFF;
    request.typel = 0xFF;
    request.status = 0xFF;
    request.dummy1 = 0xFF;
    *((__OSContRequesFormat *)bufPtr) = request;
    bufPtr += sizeof(__OSContRequesFormat);
    *bufPtr = 0xFE;
    result = __osSiRawStartDma(1, gEepPifCmdBuffer);
    osRecvMesg(mq, NULL, 1);
    __osContLastCmd = 5;
    result = __osSiRawStartDma(0, gEepPifCmdBuffer);
    osRecvMesg(mq, NULL, 1);
    if (result != 0)
        return result;
    bufPtr = (u8 *)gEepPifCmdBuffer;
    for (i = 0; i < 4; i++)
        *bufPtr++ = 0;
    request = *((__OSContRequesFormat *)bufPtr);
    statusOut->errno = (request.rxsize & 0xC0) >> 4;
    statusOut->type = (request.typel << 8) | request.typeh;
    statusOut->status = request.status;
    if (statusOut->errno != 0)
        return statusOut->errno;
    return 0;
}
