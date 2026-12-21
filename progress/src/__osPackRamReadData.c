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
 * __osPackRamReadData readable names + comment
 */
void __osPackRamReadData(int channel, u16 address)
{
    u8 *pifRamPtr;
    __OSContRamReadFormat ramRead;
    int i;

    pifRamPtr = (u8 *)gContPifRam.ramarray;
    for (i = 0; i < 16; i++) {
        gContPifRam.ramarray[i] = 0;
    }
    gContPifRam.pifstatus = 1;
    ramRead.dummy = 0xFF;
    ramRead.txsize = 3;
    ramRead.rxsize = 0x21;
    ramRead.cmd = 2;
    ramRead.address = (address << 5) | __osContAddressCrc(address);
    ramRead.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        ramRead.data[i] = 0xFF;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *pifRamPtr++ = 0;
        }
    }
    *(__OSContRamReadFormat *)pifRamPtr = ramRead;
    pifRamPtr += sizeof(__OSContRamReadFormat);
    pifRamPtr[0] = 0xFE;
}
