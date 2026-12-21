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
extern u32 __osContPifRam[];
extern s32 __osContRequestFlag;
extern u8 __osMaxControllers;

/**
 * Describe __osPackRequestData.
 */
void __osPackRequestData(u8 cmd)
{
    u8 *pif_ptr;
    __OSContRequesFormat request;
    int channel;

    for (channel = 0; channel < 16; channel++) {
        __osContPifRam[channel] = 0;
    }
    __osContRequestFlag = 1;
    pif_ptr = (u8 *)__osContPifRam;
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
