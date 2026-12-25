/* Remaps every texel in data (fmt and bitSize give the texel layout) by a linear scale and offset per channel, used to fade or tint a texture buffer of byteCount bytes. */ void texRemapTexels(s32 fmt, s32 bitSize, s32 byteCount, u8 *data, f32 baseR, f32 baseG, f32 baseB, f32 scaleR, f32 scaleG, f32 scaleB) {
    s32 idx;
    f32 lerpOffset;
    f32 lerpScale;
    f32 r;
    f32 g;
    f32 b;
    u16 *texels16;
    u8 *texels8;
    s32 v;
    f32 texelF;
    f32 texel;
    f32 k;

    if (baseG < baseR) {
        if (baseB < baseR) {
            lerpOffset = baseR;
            lerpScale = scaleR;
        } else {
            lerpOffset = baseB;
            lerpScale = scaleB;
        }
    } else {
        if (baseB < baseG) {
            lerpOffset = baseG;
            lerpScale = scaleG;
        } else {
            lerpOffset = baseB;
            lerpScale = scaleB;
        }
    }
    switch (fmt) {
    case 4:
texels16 = (u16 *) data;
baseR *= (1.0f - scaleR) * 31.0f;
baseG *= (1.0f - scaleG) * 31.0f;
baseB *= (1.0f - scaleB) * 31.0f;
for (idx = 0; idx < byteCount / 2; idx++) {
r = (texels16[idx] & 0xF800) >> 11;
g = (texels16[idx] & 0x7C0) >> 6;
b = (texels16[idx] & 0x3E) >> 1;
texels16[idx] = (texels16[idx] & 1) | ((s32) (scaleR * r + baseR) << 11) | ((s32) (scaleG * g + baseG) << 6) | ((s32) (scaleB * b + baseB) << 1);
}
        break;
    case 2:
        switch (bitSize) {
        case 4:
texels8 = data;
lerpOffset *= (1.0f - lerpScale) * 7.0f;
for (idx = 0; idx < byteCount; idx++) {
texel = ((texels8[idx] & 0xE) >> 1);
texels8[idx] = (texels8[idx] & 0xF1) | ((s32) (lerpScale * texel + lerpOffset) << 1);
texel = ((texels8[idx] & 0xE0) >> 5);
texels8[idx] = (texels8[idx] & 0x1F) | ((s32) (lerpScale * texel + lerpOffset) << 5);
}
            break;
        case 8:
texels8 = data;
lerpOffset *= (1.0f - lerpScale) * 15.0f;
for (idx = 0; idx < byteCount; idx++) {
texel = ((texels8[idx] & 0xF0) >> 4);
texels8[idx] = (texels8[idx] & 0xF) | (((s32) (lerpScale * texel + lerpOffset) & 0xF) << 4);
}
            break;
        case 16:
texels16 = (u16 *) data;
lerpOffset *= (1.0f - lerpScale) * 255.0f;
for (idx = 0; idx < byteCount / 2; idx++) {
texel = ((texels16[idx] & 0xFF00) >> 8);
texels16[idx] = (texels16[idx] & 0xFF) | (((s32) (lerpScale * texel + lerpOffset) & 0xFF) << 8);
}
            break;
        }
        break;
    case 1:
        switch (bitSize) {
        case 4:
texels8 = data;
lerpOffset *= (1.0f - lerpScale) * 15.0f;
for (idx = 0; idx < byteCount; idx++) {
texel = (texels8[idx] & 0xF);
texels8[idx] = (texels8[idx] & 0xF0) | ((s32) (lerpScale * texel + lerpOffset) & 0xF);
texel = ((texels8[idx] & 0xF0) >> 4);
texels8[idx] = (texels8[idx] & 0xF) | (((s32) (lerpScale * texel + lerpOffset) & 0xF) << 4);
}
            break;
        case 8:
texels8 = data;
lerpOffset *= (1.0f - lerpScale) * 255.0f;
for (idx = 0; idx < byteCount; idx++) {
texelF = texels8[idx];
texels8[idx] = lerpScale * texelF + lerpOffset;
}
            break;
        case 16:
texels16 = (u16 *) data;
lerpOffset *= (1.0f - lerpScale) * 65535.0f;
for (idx = 0; idx < byteCount / 2; idx++) {
texelF = texels16[idx];
texels16[idx] = lerpScale * texelF + lerpOffset;
}
            break;
        }
        break;
    }
}
