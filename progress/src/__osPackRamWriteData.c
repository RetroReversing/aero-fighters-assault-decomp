typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
extern OSPifRam gContPifRam;
u8 __osContAddressCrc(u16 addr);

/**
 * __osPackRamWriteData readable names + comment
 */
void __osPackRamWriteData(int channel, u16 address, u8 *buffer)
{
    u8 *pifRamPtr;
    __OSContRamReadFormat ramWrite;
    int i;

    pifRamPtr = (u8 *)gContPifRam.ramarray;
    for (i = 0; i < 16; i++) {
        gContPifRam.ramarray[i] = 0;
    }
    gContPifRam.pifstatus = 1;
    ramWrite.dummy = 0xFF;
    ramWrite.txsize = 0x23;
    ramWrite.rxsize = 1;
    ramWrite.cmd = 3;
    ramWrite.address = (address << 5) | __osContAddressCrc(address);
    ramWrite.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        ramWrite.data[i] = *buffer++;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *pifRamPtr++ = 0;
        }
    }
    *(__OSContRamReadFormat *)pifRamPtr = ramWrite;
    pifRamPtr += sizeof(__OSContRamReadFormat);
    pifRamPtr[0] = 0xFE;
}
