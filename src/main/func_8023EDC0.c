#include "decompdecomp_sync_1cc839d8b09a83872757.h"
#line 1 "func.c"
s32 func_8023EDC0(OSMesgQueue* mq) {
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

void osContGetReadData(OSContPad* data) ;
                                        
                                  
          

                                                                                         
                                                
                                                            

                               
                     
         

                                         
                                           
                                           
     
 

void __osPackReadData(void) ;
                                        
                                  
          


                                                                                                      



                                   
     

                              
                             
                           
                           
                        
                               
                            
                            

                                              
                                                
                                          
     

                 
 

