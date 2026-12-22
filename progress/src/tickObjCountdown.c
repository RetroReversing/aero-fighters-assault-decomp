f32 scaleByLevelGap(void *arg0, f32 c, f32 x, f32 y);
void clearObjByteE0(void *);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 sumVarArgs(s32, s32, s32);
extern s32 gVehicleManager;

/* Counts down the object's timer at 0x4C by a step that depends on its mode and level; when the timer runs out the object switches to state 4, clears its handle and plays the end sound once. */
s32 tickObjCountdown(u8 *obj, f32 gapY, f32 gapX, s32 level) {
    f32 step;
    s32 oldHandle;

    oldHandle = 0;
    step = 0.0f;
    switch (*(u8 *)(obj + 0xDB8)) {
    case 1:
        step = scaleByLevelGap(obj, 9.0f, gapX, gapY);
        break;
    case 2:
        switch (level) {
        case 2:
        case 4:
        case 6:
            step = scaleByLevelGap(obj, 3.0f, gapX, gapY);
            break;
        case 1:
            step = scaleByLevelGap(obj, 5.0f, gapX, gapY);
            break;
        case 3:
        case 5:
        default:
            step = scaleByLevelGap(obj, 7.0f, gapX, gapY);
            break;
        }
        break;
    case 3:
        if (level == 1 || level == 0) {
            step = scaleByLevelGap(obj, 1.0f, gapX, gapY);
        } else {
            step = scaleByLevelGap(obj, 3.0f, gapX, gapY);
        }
        break;
    }
    *(f32 *)(obj + 0x4C) = *(f32 *)(obj + 0x4C) - step;
    if (*(f32 *)(obj + 0x4C) < 2.0f) {
        if (*(u8 *)(obj + 0xDB8) != 4) {
            *(u8 *)(obj + 0xDBB) = 1;
            *(u8 *)(obj + 0xDB8) = 4;
            *(u8 *)(obj + 0xDB9) = 1;
            *(f32 *)(obj + 0xDC0) = 4.0f;
            *(f32 *)(obj + 0xDBC) = 0.0f;
            clearObjByteE0(obj + 0x1A4);
            *(f32 *)(obj + 0xDD0) = 0.0f;
            oldHandle = *(s32 *)obj;
            *(s32 *)obj = 0;
            if (*(u8 *)(obj + 0xDF0) == 0) {
                startSoundEmitter(gVehicleManager + 0x8F4, obj + 0xDE8, 0x31, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                *(u8 *)(obj + 0xDF0) = 1;
            }
        }
        *(f32 *)(obj + 0x4C) = 2.0f;
    }
    return oldHandle;
}
