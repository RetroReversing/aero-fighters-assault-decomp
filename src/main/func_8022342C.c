#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80220C44(s32 *);
extern s32 D_80274348;
typedef struct { s32 a; s32 b; s32 c; s32 d; } Msg;
void func_8022342C(s32 arg0)
{
    s32 temp_v1;
    Msg sp1C;
    temp_v1 = (~arg0) & D_80274348;
    if (temp_v1 != D_80274348)
    {
        sp1C.a = temp_v1;
        sp1C.d = 0;
        func_80220C44((s32 *)&sp1C);
    }
}

