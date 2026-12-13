extern f32 sPendingSortSentinel;
extern s32 gPendingEntryCountA;
extern u8 *gPendingSortOrder;
extern u8 *gPendingEntryListA;

void func_80206BE4(void)
{
    s32 i;
    s32 j;
    s32 k;
    f32 max;
    u8 *e;
    u8 * e_c;

    i = 0;
    if (gPendingEntryCountA > 0) {
        do {
            max = -1000000.0f;
            j = 0;
            if (gPendingEntryCountA > 0) {
                k = 0;
                e = gPendingEntryListA;
                do {
                    if (max < *(f32 *)(e + 4)) {
                        gPendingSortOrder[i] = j;
                        e = gPendingEntryListA + k;
                        max = *(f32 *)(e + 4);
                    }
                    j++;
                    k += 0x24;
                    e += 0x24;
                } while (j < gPendingEntryCountA);
            }
            *(f32 *)(gPendingEntryListA + gPendingSortOrder[i] * 0x24 + 4) = -*(f32 *)(gPendingEntryListA + gPendingSortOrder[i] * 0x24 + 4);
            i++;
        } while (i < gPendingEntryCountA);
        i = 0;
    }
    if (gPendingEntryCountA > 0) {
        j = 0;
        do {
            i++;
            e_c = gPendingEntryListA + j;
            if (*(f32 *)(e_c + 4) < 0.0f) {
                *(f32 *)(e_c + 4) = -*(f32 *)(e_c + 4);
            }
            j += 0x24;
        } while (i < gPendingEntryCountA);
    }
}
