typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg(ap, mode) ((mode *)((ap) = (char *)((((int)(ap) + 3) & ~3) + 4)))[-1]
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} ModelInfo;

typedef struct {
    u8 pad0[0x1C];
    ModelInfo **models;
} ChanState;

typedef struct {
    u16 modId;
    u16 pad2;
    u32 pad4;
    u32 pad8;
    f32 unkC;
    u32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Dobj;

void debugPrintf(char *, ...);
extern ChanState *chanState;
extern char sDobjPropsInvalidIdMsg[];
extern char sDobjPropsNotReadyMsg[];
extern char sDobjPropsPartRangeMsg[];
extern char sDobjPropsPartRangeMsgCopy[];
extern char sDobjPropsUnknownMsg[];
extern Dobj *gEntityTable;
extern u16 gEntityCount;

/* Applies a list of (type, value) property tags to an entity's dobj, ending on tag 0; tag 1 scales a float, 2/3 clear/set a part bit, 4/5 set paired ints. */ void applyEntityProps(s32 entityId, ...) {
    Dobj *dobj;
    va_list ap;
    s16 propType;
    s32 part;

    if (entityId >= gEntityCount) {
        debugPrintf(sDobjPropsInvalidIdMsg, entityId);
        return;
    }
    dobj = &gEntityTable[entityId];
    va_start(ap, entityId);
    if (dobj->modId == 0xFFFF) {
        debugPrintf(sDobjPropsNotReadyMsg);
        return;
    }
    while (1) {
        propType = va_arg(ap, s16);
        switch (propType) {
        case 0:
            return;
        case 1:
            { f32 v = va_arg_double(ap); dobj->unkC = chanState->models[dobj->modId]->unk1C * v; }
            break;
        case 2:
            part = va_arg(ap, s32);
            if (part >= 0x20) {
                debugPrintf(sDobjPropsPartRangeMsg);
            } else {
                dobj->unk10 &= ~(1 << part);
            }
            break;
        case 3:
            part = va_arg(ap, s32);
            if (part >= 0x20) {
                debugPrintf(sDobjPropsPartRangeMsgCopy);
            } else {
                dobj->unk10 |= (1 << part);
            }
            break;
        case 4:
            dobj->unk14 = va_arg(ap, s32);
            dobj->unk1C = va_arg(ap, s32);
            break;
        case 5:
            dobj->unk18 = va_arg(ap, s32);
            dobj->unk20 = va_arg(ap, s32);
            break;
        default:
            debugPrintf(sDobjPropsUnknownMsg, propType);
            return;
        }
    }
}
