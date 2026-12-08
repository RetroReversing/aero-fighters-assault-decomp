#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24();
extern char D_80253F70[];
extern char D_80253FA4[];
extern s32 D_80275E70;
extern char D_80275E80[];

typedef struct {
    u32 a;
    u32 b;
} Range;

void func_8022B1F4(void) {
    u32 i;
    u32 j;
    s32 n;

    i = 0;
    if (D_80275E70 > 0) {
        do {
            j = 0;
            if (D_80275E70 > 0) {
                for (;;) {
                    if (i != j && ((Range *) D_80275E80)[j].a < ((Range *) D_80275E80)[i].b && ((Range *) D_80275E80)[i].a < ((Range *) D_80275E80)[j].b) {
                        func_80231A24(D_80253F70, i, j);
                        func_80231A24(D_80253FA4, ((Range *) D_80275E80)[i].a, ((Range *) D_80275E80)[i].b, ((Range *) D_80275E80)[j].a, ((Range *) D_80275E80)[j].b);
                        break;
                    }
                    j++;
                    if ((s32) j >= D_80275E70) {
                        break;
                    }
                }
            }
            i++;
        } while ((s32) i < D_80275E70);
    }
}

