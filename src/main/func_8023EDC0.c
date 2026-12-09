#include "decompdecomp_sync_9087bebee51bd9cb70bc.h"
#line 1 "func.c"
s32 func_8023EDC0(OSMesgQueue* mq) {
    s32 ret = 0;

    int i;


    D_80245AD0();

    if (__osContLastCmd != 1 ) {
        __osPackReadData();
        ret = __osSiRawStartDma(1 , __osContPifRam.ramarray);
        osRecvMesg(mq, 0 , 1 );
    }


                 
    for (i = 0; i < 16; i++) {
        __osContPifRam.ramarray[i] = 0xFF;
    }
    __osContPifRam.pifstatus = 0;


    ret = __osSiRawStartDma(0 , __osContPifRam.ramarray);
    __osContLastCmd = 1 ;
    D_80245B14();

    return ret;
}

void osContGetReadData(OSContPad* data) ;
                                            
                                  
          

                                                                                         
                                                
                                                            

                               
                     
         

                                         
                                           
                                           
     
 

void __osPackReadData(void) ;
                                            
                                  
          


                                                                                                              



                                       
     

                                  
                             
                           
                           
                        
                               
                            
                            

                                              
                                                
                                          
     

                 
 

