#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802116AC(s32, s32, void *);
void func_8021B4B0(s32, u8, void *);
void func_8022A210(void *, s32, s32, s32);
void func_8022A918(void *, s32, s32, s32, f32);
extern s32 gEntityTable[];

void func_802009A8(s32 arg0, u8 *arg1) {
    s32 *home;
    f32 sp90[3];
    u8 sp60[48];
    f32 *var_s1;
    s32 *var_s0;
    s32 *var_s2;
    s32 var_s4;
    s32 temp_s7;
    u8 temp_s6;

    home = &arg0;
    temp_s6 = arg1[0x10];
    temp_s7 = *(u16 *)(gEntityTable[0] + (((arg0 * 9) * 4)));
    var_s0 = *(s32 **)(arg1 + 0);
    var_s1 = *(f32 **)(arg1 + 4);
    var_s2 = *(s32 **)(arg1 + 8);
    var_s4 = 0;
    if (temp_s6 > 0) {
        do {
            func_802116AC(temp_s7, (*(u8 **)(arg1 + 0xC))[var_s4], sp60);
            if ((arg1[0x11] & 1) && (var_s0 != NULL)) {
                func_8022A918(sp60, var_s0[0], var_s0[1], var_s0[2], *(f32 *)&var_s0[3]);
                var_s0 += 4;
            }
            if ((arg1[0x11] & 2) && (var_s1 != NULL)) {
                sp90[0] += *var_s1;
                var_s1 += 3;
                sp90[1] += var_s1[-2];
                sp90[2] += var_s1[-1];
            }
            if ((arg1[0x11] & 4) && (var_s2 != NULL)) {
                func_8022A210(sp60, var_s2[0], var_s2[1], var_s2[2]);
                var_s2 += 3;
            }
            func_8021B4B0(*home, (*(u8 **)(arg1 + 0xC))[var_s4], sp60);
            var_s4 += 1;
        } while (var_s4 != temp_s6);
    }
}
