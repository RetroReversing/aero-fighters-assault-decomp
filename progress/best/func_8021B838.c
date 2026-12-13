s32 func_80231A24();
extern char sDobjStateInvalidIdMsg[];
extern s32 gEntityTable;
extern u16 *gActiveEntityIds;
extern u16 gActiveEntityCount;
extern u16 gEntityCount;

void func_8021B838(s32 arg0, s32 arg1) {
    
s32 __repair_phase_i;
    s32 cnt;
    s32 j;

    if ((s32) gEntityCount < arg0) {
        func_80231A24(sDobjStateInvalidIdMsg, arg0);
        return;
    }
    if (arg1 & 4) {
        cnt = 0;
        if ((s32) gActiveEntityCount > 0) {
            do {
                if (arg0 == gActiveEntityIds[cnt]) {
                    break;
                }
                cnt++;
            } while (cnt < (s32) gActiveEntityCount);
        }
        if (cnt == (s32) gActiveEntityCount) {
            gActiveEntityIds[cnt] = arg0;
            gActiveEntityCount++;
        }
    } else {
        cnt = gActiveEntityCount;
        __repair_phase_i = 0;
        if (cnt > 0) {
            do {
                if (arg0 == gActiveEntityIds[__repair_phase_i]) {
                    j = __repair_phase_i; if (__repair_phase_i < cnt) {
                        do {
                            gActiveEntityIds[j] = gActiveEntityIds[j + 1];
                            j++;
                        } while (j < (s32) gActiveEntityCount);
                    }
                    gActiveEntityCount--;
                    cnt = gActiveEntityCount;
                }
                __repair_phase_i++;
            } while (__repair_phase_i < cnt);
        }
    }
    *(s8 *)((char *)gEntityTable + arg0 * 0x24 + 8) = (s8) arg1;
}
