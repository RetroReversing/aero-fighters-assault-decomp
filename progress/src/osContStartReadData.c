/* Starts a controller poll: if the last PIF command was not a read, packs a read request and waits for it on mq; then sends the PIF command block and marks the last command as a read. */ s32 osContStartReadData(OSMesgQueue* mq) {
    s32 dmaResult = 0;

    int i;


    D_80245AD0();

    if (__osContLastCmd != 1 ) {
        __osPackReadData();
        dmaResult = __osSiRawStartDma(1 , __osContPifRam.ramarray);
        osRecvMesg(mq, 0 , 1 );
    }


                 
    for (i = 0; i < 16; i++) {
        __osContPifRam.ramarray[i] = 0xFF;
    }
    __osContPifRam.pifstatus = 0;


    dmaResult = __osSiRawStartDma(0 , __osContPifRam.ramarray);
    __osContLastCmd = 1 ;
    D_80245B14();

    return dmaResult;
}

void osContGetReadData(OSContPad* data) {
    u8* ptr = (u8*) __osContPifRam.ramarray;
    __OSContReadFormat readformat;
    int i;

    for (i = 0; i < __osMaxControllers; i++, ptr += sizeof(__OSContReadFormat), data++) {
        readformat = *(__OSContReadFormat*) ptr;
        data->errno = (((readformat).rxsize & 0xC0 ) >> 4) ;

        if (data->errno != 0) {
            continue;
        }

        data->button = readformat.button;
        data->stick_x = readformat.stick_x;
        data->stick_y = readformat.stick_y;
    }
}

void __osPackReadData(void) {
    u8* ptr = (u8*) __osContPifRam.ramarray;
    __OSContReadFormat readformat;
    int i;


    for (i = 0; i < ((s32)(sizeof(__osContPifRam.ramarray) / sizeof(__osContPifRam.ramarray[0])))  + 1; i++) {



        __osContPifRam.ramarray[i] = 0;
    }

    __osContPifRam.pifstatus = 1 ;
    readformat.dummy = 0xff ;
    readformat.txsize = 1 ;
    readformat.rxsize = 4 ;
    readformat.cmd = 1 ;
    readformat.button = 0xFFFF;
    readformat.stick_x = -1;
    readformat.stick_y = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(__OSContReadFormat*) ptr = readformat;
        ptr += sizeof(__OSContReadFormat);
    }

    *ptr = 0xfe ;
}
