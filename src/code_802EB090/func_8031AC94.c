#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_80347704;
extern s16 fxRecordCount;
extern s32 fxRecords[];

/* Removes fx from the fxRecords list by shifting the later entries down, then resets its fields. */
void func_8031AC94(void *fx, f32 unused_parameter, s32 count) {
    s32 *slot;
    s32 found;

    count = fxRecordCount;
    found = 0;
    if (count > 0) {
        slot = fxRecords;
        do {
            if ((s32)fx == *slot) {
                fxRecordCount = count - 1;
                count = fxRecordCount;
                found = 1;
                *slot = slot[1];
            } else if (found != 0) {
                *slot = slot[1];
            }
            slot++;
        } while ((u32)slot < (u32)(fxRecords + count));
    }
    *(f32 *)((s8 *)fx + 0x60) = D_80347704;
    *(s16 *)((s8 *)fx + 0x68) = -2;
    *(s8 *)((s8 *)fx + 0xAC) = 0;
    *(f32 *)((s8 *)fx + 0xA8) = 0.0f;
}
