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
extern OSPifRam gContPifBuffer;
u8 func_8024A590(u16 addr);

void __osPackRamReadData(int channel, u16 address)
{
    u8 *ptr;
    __OSContRamReadFormat ramreadformat;
    int i;

    ptr = (u8 *)gContPifBuffer.ramarray;
    for (i = 0; i < 16; i++) {
        gContPifBuffer.ramarray[i] = 0;
    }
    gContPifBuffer.pifstatus = 1;
    ramreadformat.dummy = 0xFF;
    ramreadformat.txsize = 3;
    ramreadformat.rxsize = 0x21;
    ramreadformat.cmd = 2;
    ramreadformat.address = (address << 5) | func_8024A590(address);
    ramreadformat.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        ramreadformat.data[i] = 0xFF;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *ptr++ = 0;
        }
    }
    *(__OSContRamReadFormat *)ptr = ramreadformat;
    ptr += sizeof(__OSContRamReadFormat);
    ptr[0] = 0xFE;
}
