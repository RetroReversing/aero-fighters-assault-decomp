void func_8023EBF8(u8* pattern, OSContStatus* data) {
    u8* ptr;
    OSContRequestFormat format;
    int i;
    u8 bits = 0;

    ptr = (u8*)&D_80285E70;
    for (i = 0; i < D_80285EB1; i++, ptr += sizeof(format), data++) {
        format = *(OSContRequestFormat*)ptr;
        data->errno = (((format).rxsize & 0xC0) >> 4) ;
        if (data->errno == 0) {
            data->type = (format.typel << 8) | format.typeh;
            data->status = format.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}

void __osPackRequestData(u8 command) {
    u8* ptr;
    OSContRequestFormat format;
    int i;

    for (i = 0; i < 16; i++) {
        ((u32*)&D_80285E70)[i] = 0;
    }
    D_80285E70.pifstatus = 1 ;
    ptr = (u8*)&D_80285E70;
    format.dummy = 0xFF ;
    format.txsize = 1 ;
    format.rxsize = 3 ;
    format.cmd = command;
    format.typeh = 0xFF ;
    format.typel = 0xFF ;
    format.status = 0xFF ;
    format.dummy1 = 0xFF ;
    for (i = 0; i < D_80285EB1; i++) {
        *(OSContRequestFormat*)ptr = format;
        ptr += sizeof(format);
    }
    *ptr = 0xFE ;
}
