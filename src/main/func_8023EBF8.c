#include "decompdecomp_sync_18b7aa4cffeb46d72288.h"
#line 1 "func.c"
void func_8023EBF8(u8* pattern, OSContStatus* data) {
    u8* ptr;
    OSContRequestFormat format;
    int i;
    u8 bits = 0;

    ptr = (u8*)&__osContPifRam;
    for (i = 0; i < __osMaxControllers; i++, ptr += sizeof(format), data++) {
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

void __osPackRequestData(u8 command) ;
            
                               
          

                              
                                       
     
                                  
                               
                         
                       
                       
                         
                         
                         
                          
                          
                                              
                                            
                              
     
                 
 

