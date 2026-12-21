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

Sobj *sobjFromId(s32);
void debugPrintf(char *, ...);
extern char sUvSobjPropsInvalidIdFmt[];
extern char sUvSobjPropsUnknownPropFmt[];

/* Walks a zero-terminated varargs list of (op, value) pairs and applies them to a sobj's flags: 1 = set, 2 = clear bit, 3 = set bit; 0 ends the list. */ void func_8022FBDC(s32 sobjId, ...) {
    Sobj *target;
    va_list ap;
    s32 prop;

    target = sobjFromId(sobjId);
    if (target == NULL) {
        debugPrintf(sUvSobjPropsInvalidIdFmt, sobjId);
        return;
    }

    va_start(ap, sobjId);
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
            target->flags = *(s32 *)ap;
            ap += 4;
            break;
        case 2:
            ap = (char *)(((int)ap + 3) & ~3);
            target->flags &= ~(1 << *(s32 *)ap);
            ap += 4;
            break;
        case 3:
            ap = (char *)(((int)ap + 3) & ~3);
            target->flags |= 1 << *(s32 *)ap;
            ap += 4;
            break;
        default:
            debugPrintf(sUvSobjPropsUnknownPropFmt, prop);
            va_end(ap);
            return;
        }
    }
}

