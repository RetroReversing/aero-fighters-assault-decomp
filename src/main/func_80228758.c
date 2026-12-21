#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 computeActiveRecordCentroid(s32);
s32 uvSysPropsCheckCapacity(s32, s32 *, u16 *);
extern s32 gActiveLightCount;
extern u8 *gLightPool;
extern u16 gLightPoolCapacity;
extern char sLightNlsrcsName[];
/* Finds the first free 32-byte light record in gLightPool, marks it in use with default values, and returns its id; returns 0xFFFF and logs if the pool is full. */ s32 func_80228758(void)
{
    s32 lightId ; s32 once_0 ;
    s32 capacity;
    u8 *light;
    u16 *__base_gRecordPoolCapacity;

    __base_gRecordPoolCapacity = &gLightPoolCapacity;
    /*__repair_loop_weight*/do {do { lightId = 0; } while (0);} while (0);
    if ((capacity = (*__base_gRecordPoolCapacity)) > 0) {
        do {
            light = gLightPool + (lightId << 5);
            if (light[1] == 0) {
                light[1] = 1;
                light[0] = 1;
                *(f32 *)(light + 0xC) = 1.0f;
                *(f32 *)(light + 8) = 1.0f;
                *(f32 *)(light + 4) = 1.0f;
                *(f32 *)(light + 0x18) = 1.0f;
                *(f32 *)(light + 0x10) = 0.0f;
                *(f32 *)(light + 0x14) = 0.0f;
                computeActiveRecordCentroid(lightId);
                gActiveLightCount += 1;
                return lightId;
            }
join_0:
            lightId++;
        do { once_0 = 0; } while (0); if (once_0) goto join_0;
        } while (lightId < capacity);
    }
    uvSysPropsCheckCapacity(lightId, sLightNlsrcsName, __base_gRecordPoolCapacity);
    return 0xFFFF;
}

