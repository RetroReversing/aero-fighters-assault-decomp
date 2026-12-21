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
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
extern OSPifRam gContPifBuffer;
extern u8 __osContLastCmd;
extern u8 __osMaxControllers;

/**
 * Describe __osPfsRequestData.
 */
void __osPfsRequestData(u8 cmd)
{
    u8 *pif_ptr;
    __OSContRequesFormat request;
    int channel;

    __osContLastCmd = cmd;
    for (channel = 0; channel < 16; channel++) {
        gContPifBuffer.ramarray[channel] = 0;
    }
    gContPifBuffer.pifstatus = 1;
    pif_ptr = (u8 *)&gContPifBuffer;
    request.dummy = 0xFF;
    request.txsize = 1;
    request.rxsize = 3;
    request.cmd = cmd;
    request.typeh = 0xFF;
    request.typel = 0xFF;
    request.status = 0xFF;
    request.dummy1 = 0xFF;
    for (channel = 0; channel < __osMaxControllers; channel++) {
        *(__OSContRequesFormat *)pif_ptr = request;
        pif_ptr += sizeof(__OSContRequesFormat);
    }
    *pif_ptr = 0xFE;
}
