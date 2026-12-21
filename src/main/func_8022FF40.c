#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns a pointer to the first occurrence of ch in the NUL-terminated string str, or NULL if absent. */ u8 *func_8022FF40(u8 *str, u8 ch) {
    s32 wanted;
    s32 c;

    c = *str;
    wanted = ch;
    if ((c != 0) && (wanted != c)) {
loop_2:
        c = *(str + 1);
        str += 1;
        if (c != 0) {
            if (wanted != c) {
                goto loop_2;
            }
        }
    }
    if (c != 0) {
        return str;
    }
    return NULL;
}
