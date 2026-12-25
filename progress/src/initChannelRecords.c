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

/* Clears all six channel records, then marks channels that have a connected controller (per initControllers) as active. */ void initChannelRecords(void) {
    s32 channel;
    s32 axisIdx;
    s32 connectedMask;

    for (channel = 0; channel < 6; channel++) {
        for (axisIdx = 0; axisIdx < 3; axisIdx++) { gChannelRecords[channel].axis[axisIdx] = 0.0f; }
        gChannelRecords[channel].buttons = 0;
        gChannelRecords[channel].pressed = 0;
    }
    connectedMask = initControllers();
    for (channel = 0; channel < 6; channel++) {
        if (connectedMask & (1 << channel)) {
            gChannelRecords[channel].active = 1;
            gChannelRecords[channel].type = 1;
            gControllerConnectedMask = connectedMask;
        } else {
            gChannelRecords[channel].active = 0;
        }
    }
}
