#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 allPointsAbovePlane(void *, f32, f32, f32, f32);
void rotateVec2ByQuarterTurns(s16, f32 *, f32 *);
void setFarObjectFlag(s32);
f32 f32Sqrt(f32);
void emitGfxStateDlForwarded(void *);

typedef struct {
    u8 pad_0[0x16];
    u16 field_16;
    u8 pad_18[4];
    f32 field_1C;
    f32 field_20;
    f32 field_24;
    f32 field_28;
} Record2C;

/* Draws each model part whose mask bit is in partMask and whose bounding sphere is inside the camera frustum; a part that is small on screen sets the far-object flag. */ void drawVisibleModelParts(u8 *camera, u16 partMask, u8 *obj, Record2C *parts, u16 partCount, u8 quarterTurns) {
    u32 partIndex;
    Record2C *part;
    f32 viewX;
    f32 viewY;
    f32 offX;
    f32 offY;
    f32 partX;
    f32 partY;
    f32 partZ;
    f32 offZ;
    f32 partDist;
    f32 partRadius;

    for (partIndex = 0; partIndex < partCount; partIndex++) {
        part = &parts[partIndex];
        if (!(partMask & part->field_16)) continue;
        {
            offX = M2C_FIELD(camera, f32 *, 0x108) - M2C_FIELD(obj, f32 *, 0x30);
            offY = M2C_FIELD(camera, f32 *, 0x10C) - M2C_FIELD(obj, f32 *, 0x34);
            offZ = M2C_FIELD(camera, f32 *, 0x110) - M2C_FIELD(obj, f32 *, 0x38);
            rotateVec2ByQuarterTurns((s16)quarterTurns, &offX, &offY);
            partX = part->field_1C - offX;
            partY = part->field_20 - offY;
            partZ = part->field_24 - offZ;
            viewX = partX;
            viewY = partY;
            rotateVec2ByQuarterTurns((s16)(-(s16)quarterTurns), &viewX, &viewY);
            if (allPointsAbovePlane(camera + 0x218, viewX, viewY, partZ, part->field_28) != 0) {
                partDist = f32Sqrt(partX * partX + partY * partY + partZ * partZ);
                partRadius = part->field_28;
                if ((partRadius / (partDist + partRadius)) < 0.1f) {
                    setFarObjectFlag(1);
                } else {
                    setFarObjectFlag(0);
                }
                emitGfxStateDlForwarded(part);
            }
        }
    }
}
