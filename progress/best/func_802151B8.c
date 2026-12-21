s32 uvDbSortHits();
s32 findEntityContainingPoint(f32, f32, f32);
s32 func_802171F0(f32, f32, f32, f32, f32, f32, void *);
s32 func_80219210(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *);
s32 calcDirToLerpedPoint(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *);
s32 uvSysPropsCheckCapacity(s32, s32 *, u16 *);
extern void *gChanState;
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 *gHitIdArray;
extern f32 *gHitScoreArray;
extern u8 *gHitPosArray;
extern u8 *gEntityTable;
extern u8 *gResourceDataBase;
extern u16 gHitQueryCapacity;
extern u16 gEntityCount;

s32 func_802151B8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 **arg6, f32 **arg7, void **arg8) {
    u16 *__g_D_80280BD8 = &gHitQueryCapacity;
    f32 sp98;
    s32 temp_t3;
    u32 temp_v0;
    s32 var_s3;
    u16 temp_v0_2;
    u8 *temp_s0;
    u8 *temp_s1;
    u8 *temp_s4;

    gHitCount = 0;
    if ((arg0 == arg3) && (arg1 == arg4) && (arg2 == arg5)) {
        temp_v0 = findEntityContainingPoint(arg0, arg1, arg2);
        if (temp_v0 == 0xFFFF) {
            *arg7 = NULL;
            *arg8 = NULL;
            *arg6 = NULL;
            return 0;
        }
        *gHitIdArray = temp_v0;
        *gHitScoreArray = 0.0f;
        *(f32 *)(gHitPosArray + 0) = 0.0f;
        *(f32 *)(gHitPosArray + 4) = 0.0f;
        *(f32 *)(gHitPosArray + 8) = 1.0f;
        *arg6 = gHitIdArray;
        *arg7 = gHitScoreArray;
        *arg8 = gHitPosArray;
        return 1;
    }
    var_s3 = 0;
    if ((s32) gEntityCount > 0) {
        do {
            temp_s1 = (s32)gEntityTable + (u8 *)(var_s3 * 0x24);
            temp_v0_2 = *(u16 *)temp_s1;
            if ((temp_v0_2 != 0xFFFF) && (temp_s1[8] & 1)) {
                temp_s4 = *(u8 **)(*(s32 *)((u8 *)gChanState + 0x1C) + (temp_v0_2 * 4));
                temp_s0 = (u8 *)((*(u16 **)(temp_s1 + 4))[0] << 6) + (s32)gResourceDataBase;
                if (func_80219210(arg0, arg1, arg2, arg3, arg4, arg5, *(f32 *)(temp_s0 + 0x30), *(f32 *)(temp_s0 + 0x34), *(f32 *)(temp_s0 + 0x38), *(f32 *)(temp_s1 + 0xC), &sp98) != 0) {
                    if (!(temp_s4[0x11] & 6)) {
                        gHitIdArray[gHitCount] = var_s3;
                        gHitScoreArray[gHitCount] = sp98;
                        calcDirToLerpedPoint(arg0, arg1, arg2, arg3, arg4, arg5, sp98, *(f32 *)(temp_s0 + 0x30), *(f32 *)(temp_s0 + 0x34), *(f32 *)(temp_s0 + 0x38), (gHitCount * 0xC) + gHitPosArray);
                        gHitCount = gHitCount + 1;
                        if (gHitCount >= (s32) (*__g_D_80280BD8)) {
                            uvSysPropsCheckCapacity(gHitCount, "DB_NQUERIES", __g_D_80280BD8);
                            gHitCount -= 1;
                        }
                    } else {
                        gLastHitPacked = var_s3;
                        func_802171F0(arg0, arg1, arg2, arg3, arg4, arg5, temp_s1);
                    }
                }
            }
            temp_t3 = (var_s3 + 1) & 0xFFFF;
            var_s3 = temp_t3;
            temp_t3 = var_s3;
        } while (temp_t3 < (s32) gEntityCount);
    }
    *arg6 = gHitIdArray;
    *arg7 = gHitScoreArray;
    *arg8 = gHitPosArray;
    uvDbSortHits();
    return gHitCount;
}
