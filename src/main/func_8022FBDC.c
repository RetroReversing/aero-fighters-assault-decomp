#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg(ap, mode) ((mode *)((ap) = (char *)((((int)(ap) + 3) & ~3) + sizeof(mode))))[-1]
#define va_end(ap) ((void)0)

typedef struct {
    u8 pad[0x1C];
    s32 flags;
} Sobj;

Sobj *func_8022FB4C(s32);
void func_80231A24(char *, ...);
extern char sUvSobjPropsInvalidIdFmt[];
extern char sUvSobjPropsUnknownPropFmt[];

void func_8022FBDC(s32 arg0, ...) {
    Sobj *sobj;
    va_list ap;
    s32 prop;

    sobj = func_8022FB4C(arg0);
    if (sobj == NULL) {
        func_80231A24(sUvSobjPropsInvalidIdFmt, arg0);
        return;
    }

    va_start(ap, arg0);
    while (1) {
        ap = (char *)(((int)ap + 3) & ~3);
        prop = *(s32 *)ap;
        ap += 4;
        switch (prop) {
        case 0:
            va_end(ap);
            return;
        case 1:
            ap = (char *)(((int)ap + 3) & ~3);
            sobj->flags = *(s32 *)ap;
            ap += 4;
            break;
        case 2:
            ap = (char *)(((int)ap + 3) & ~3);
            sobj->flags &= ~(1 << *(s32 *)ap);
            ap += 4;
            break;
        case 3:
            ap = (char *)(((int)ap + 3) & ~3);
            sobj->flags |= 1 << *(s32 *)ap;
            ap += 4;
            break;
        default:
            func_80231A24(sUvSobjPropsUnknownPropFmt, prop);
            va_end(ap);
            return;
        }
    }
}

