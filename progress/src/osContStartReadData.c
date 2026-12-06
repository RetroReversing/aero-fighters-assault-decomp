s32 osContStartReadData(OSMesgQueue* mq) {
    s32 ret = 0;

    int i;


    D_80245AD0();

    if (D_80285EB0 != 1 ) {
        __osPackReadData();
        ret = __osSiRawStartDma(1 , D_80285E70.ramarray);
        osRecvMesg(mq, 0 , 1 );
    }


                 
    for (i = 0; i < 16; i++) {
        D_80285E70.ramarray[i] = 0xFF;
    }
    D_80285E70.pifstatus = 0;


    ret = __osSiRawStartDma(0 , D_80285E70.ramarray);
    D_80285EB0 = 1 ;
    D_80245B14();

    return ret;
}

void osContGetReadData(OSContPad* data) {
    u8* ptr = (u8*) D_80285E70.ramarray;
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
    u8* ptr = (u8*) D_80285E70.ramarray;
    __OSContReadFormat readformat;
    int i;


    for (i = 0; i < ((s32)(sizeof(D_80285E70.ramarray) / sizeof(D_80285E70.ramarray[0])))  + 1; i++) {



        D_80285E70.ramarray[i] = 0;
    }

    D_80285E70.pifstatus = 1 ;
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
