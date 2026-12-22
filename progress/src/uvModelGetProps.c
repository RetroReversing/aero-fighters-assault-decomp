s32 debugPrintf(char *, ...);
extern void *chanState;
extern char sUvModelGetPropsModelUndefinedMsg[];
extern char sUvModelGetPropsUnknownTypeMsg[];

typedef struct {
    u8 pad_0[8];
    void *field_8;
    u8 pad_C[4];
    u8 field_10;
    u8 field_11;
    u8 pad_12[10];
    f32 field_1C;
    f32 field_20;
} Model;

void uvModelGetProps(u32 modelId, ...) {
    u32 argCursor;
    Model *model;
    u32 propType;
    u32 partIdx;
    s8 flag;

    if (modelId == 0xFFFF) {
        return;
    }
    model = *(Model **)(*(u8 **)((u8 *)chanState + 0x1C) + (modelId * 4));
    argCursor = (u32)((u32 *)&modelId + 1);
    if (model == NULL) {
        debugPrintf(sUvModelGetPropsModelUndefinedMsg, modelId);
        return;
    }
    for (;;) {
        argCursor = (argCursor + 3) & ~3;
        propType = *(u32 *)argCursor;
        argCursor += 4;
        switch (propType) {
        case 0:
            return;
        case 2:
            argCursor = (argCursor + 3) & ~3;
            **(s32 **)argCursor = model->field_10;
            argCursor += 4;
            break;
        case 5:
            flag = (***(s32 ***)model->field_8 & 0x02000000) ? 1 : 0;
            argCursor = (argCursor + 3) & ~3;
            **(s8 **)argCursor = flag;
            argCursor += 4;
            break;
        case 4:
            argCursor = (argCursor + 3) & ~3;
            **(s32 **)argCursor = *((u8 *)model->field_8 + 4);
            argCursor += 4;
            break;
        case 1:
            argCursor = (argCursor + 3) & ~3;
            **(f32 **)argCursor = model->field_1C;
            argCursor += 4;
            break;
        case 9:
            argCursor = (argCursor + 3) & ~3;
            **(f32 **)argCursor = model->field_20;
            argCursor += 4;
            break;
        case 8:
            argCursor = (argCursor + 3) & ~3;
            **(s32 **)argCursor = model->field_11;
            argCursor += 4;
            break;
        case 7:
            argCursor = (argCursor + 3) & ~3;
            partIdx = *(u32 *)argCursor;
            argCursor += 4;
            argCursor = (argCursor + 3) & ~3;
            **(s32 **)argCursor = *((u8 *)(*(u8 **)model->field_8 + partIdx * 0x24) + 6);
            argCursor += 4;
            break;
        default:
            debugPrintf(sUvModelGetPropsUnknownTypeMsg, propType);
            break;
        }
    }
}
