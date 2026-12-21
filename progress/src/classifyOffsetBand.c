extern f32 D_80340F24;
extern f32 D_80340F28;
extern f32 D_80340F2C;
extern f32 D_80340F30;
extern f32 D_80340F34;
extern f32 D_80340F38;
extern f32 D_80340F3C;
extern f32 D_80340F40;
extern f32 D_80340F44;
extern f32 D_80340F48;
extern f32 D_80340F4C;
extern f32 D_80340F50;
extern f32 D_80340F54;
extern f32 D_80340F58;
extern f32 D_80340F5C;
extern f32 D_80340F60;
extern f32 D_80340F64;
extern f32 D_80340F68;
extern f32 D_80340F6C;
extern f32 D_80340F70;
extern f32 D_80340F74;
extern f32 D_80340F78;
extern f32 D_80340F7C;
extern f32 D_80340F80;
extern f32 D_80340F84;
extern f32 D_80340F88;
extern f32 D_80340F8C;

/* Rounds a signed offset to an integer, then sorts it into a distance band (outBand) and a side tag (outSide: 0x7F left, 0xC4 right). */ void classifyOffsetBand(s32 unused, f32 rawOffset, s32 *outBand, s32 *outSide) {
    f32 biasedOffset;
    f32 roundedOffset;
    s32 bandIndex;
    s32 sideIndex;

    bandIndex = 0x3B;
    sideIndex = 0x3B;

    if (rawOffset >= 0.0f) {
        biasedOffset = rawOffset + 0.5f;
    } else {
        biasedOffset = rawOffset - 0.5f;
    }
    roundedOffset = (f32) (s32) biasedOffset;
    if (roundedOffset < (-6500.0f)) {
        bandIndex = 0xAE;
        sideIndex = 0x7F;
    } else if (((-6500.0f) <= roundedOffset) && (roundedOffset < (-5500.0f))) {
        bandIndex = 0xAC;
        sideIndex = 0x7F;
    } else if (((-5500.0f) <= roundedOffset) && (roundedOffset < (-4500.0f))) {
        bandIndex = 0xA9;
        sideIndex = 0x7F;
    } else if (((-4500.0f) <= roundedOffset) && (roundedOffset < (-3500.0f))) {
        bandIndex = 0xA5;
        sideIndex = 0x7F;
    } else if (((-3500.0f) <= roundedOffset) && (roundedOffset < (-2500.0f))) {
        bandIndex = 0xA3;
        sideIndex = 0x7F;
    } else if (((-2500.0f) <= roundedOffset) && (roundedOffset < (-1500.0f))) {
        bandIndex = 0xA0;
        sideIndex = 0x7F;
    } else if (((-1500.0f) <= roundedOffset) && (roundedOffset < (-750.0f))) {
        bandIndex = 0x9D;
        sideIndex = 0x7F;
    } else if (((-750.0f) <= roundedOffset) && (roundedOffset < -400.0f)) {
        bandIndex = 0xA8;
        sideIndex = 0x7F;
    } else if ((roundedOffset >= -400.0f) && (roundedOffset < -250.0f)) {
        bandIndex = 0xA2;
        sideIndex = 0x7F;
    } else if ((roundedOffset >= -250.0f) && (roundedOffset < -150.0f)) {
        bandIndex = 0x9F;
        sideIndex = 0x7F;
    } else if ((roundedOffset >= -150.0f) && (roundedOffset < -75.0f)) {
        bandIndex = 0x9C;
        sideIndex = 0x7F;
    } else if ((roundedOffset >= -75.0f) && (roundedOffset < 0.0f)) {
        bandIndex = 0xA7;
        sideIndex = 0x7F;
    } else {
        if ((roundedOffset >= 0.0f) && (roundedOffset < 75.0f)) {
            bandIndex = 0xA7;
            sideIndex = 0xC4;
        } else if ((roundedOffset >= 75.0f) && (roundedOffset < 150.0f)) {
            bandIndex = 0x9C;
            sideIndex = 0xC4;
        } else if ((roundedOffset >= 150.0f) && (roundedOffset < 250.0f)) {
            bandIndex = 0x9F;
            sideIndex = 0xC4;
        } else if ((roundedOffset >= 250.0f) && (roundedOffset < 400.0f)) {
            bandIndex = 0xA2;
            sideIndex = 0xC4;
        } else if ((roundedOffset >= 400.0f) && (roundedOffset < 750.0f)) {
            bandIndex = 0xA8;
            sideIndex = 0xC4;
        } else if ((750.0f <= roundedOffset) && (roundedOffset < 1500.0f)) {
            bandIndex = 0x9D;
            sideIndex = 0xC4;
        } else if ((1500.0f <= roundedOffset) && (roundedOffset < 2500.0f)) {
            bandIndex = 0xA0;
            sideIndex = 0xC4;
        } else if ((2500.0f <= roundedOffset) && (roundedOffset < 3500.0f)) {
            bandIndex = 0xA3;
            sideIndex = 0xC4;
        } else if ((3500.0f <= roundedOffset) && (roundedOffset < 4500.0f)) {
            bandIndex = 0xA5;
            sideIndex = 0xC4;
        } else if ((4500.0f <= roundedOffset) && (roundedOffset < 5500.0f)) {
            bandIndex = 0xA9;
            sideIndex = 0xC4;
        } else if ((5500.0f <= roundedOffset) && (roundedOffset < 6500.0f)) {
            bandIndex = 0xAC;
            sideIndex = 0xC4;
        } else if (6500.0f <= roundedOffset) {
            bandIndex = 0xAE;
            sideIndex = 0xC4;
        }
    }
    *outBand = bandIndex;
    *outSide = sideIndex;
}
