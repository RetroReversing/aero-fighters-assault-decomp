#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80228894(s32);
s32 uvSysPropsCheckCapacity(s32, s32 *, u16 *);
extern s32 gActiveLightCount;
extern u8 *gRecordPool32;
extern u16 gRecordPoolCapacity;
extern char sLightNlsrcsName[];
s32 func_80228758(void)
{
    s32 i ; s32 once_0 ;
    s32 count;
    u8 *rec;
    u16 *__base_gRecordPoolCapacity;

    __base_gRecordPoolCapacity = &gRecordPoolCapacity;
    /*__repair_loop_weight*/do {do { i = 0; } while (0);} while (0);
    if ((count = (*__base_gRecordPoolCapacity)) > 0) {
        do {
            rec = gRecordPool32 + (i << 5);
            if (rec[1] == 0) {
                rec[1] = 1;
                rec[0] = 1;
                *(f32 *)(rec + 0xC) = 1.0f;
                *(f32 *)(rec + 8) = 1.0f;
                *(f32 *)(rec + 4) = 1.0f;
                *(f32 *)(rec + 0x18) = 1.0f;
                *(f32 *)(rec + 0x10) = 0.0f;
                *(f32 *)(rec + 0x14) = 0.0f;
                func_80228894(i);
                gActiveLightCount += 1;
                return i;
            }
join_0:
            i++;
        do { once_0 = 0; } while (0); if (once_0) goto join_0;
        } while (i < count);
    }
    uvSysPropsCheckCapacity(i, sLightNlsrcsName, __base_gRecordPoolCapacity);
    return 0xFFFF;
}

