typedef struct {
    u8 type;
    f32 axis[3];
    s32 buttons;
    s32 pressed;
    u8 active;
} ChannelRecord;

s32 initControllers(void);
extern ChannelRecord gChannelRecords[6];
extern s32 gControllerConnectedMask;

void func_80223C60(void) {
    s32 i;
    s32 j;
    s32 mask;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) { gChannelRecords[i].axis[j] = 0.0f; }
        gChannelRecords[i].buttons = 0;
        gChannelRecords[i].pressed = 0;
    }
    mask = initControllers();
    for (i = 0; i < 6; i++) {
        if (mask & (1 << i)) {
            gChannelRecords[i].active = 1;
            gChannelRecords[i].type = 1;
            gControllerConnectedMask = mask;
        } else {
            gChannelRecords[i].active = 0;
        }
    }
}
