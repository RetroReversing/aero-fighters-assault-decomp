/* Stores two RGB colors on an actor as 0-255 values, at +0x160 (with alpha 255) and +0xF6 (alpha at +0xFC), and sets the flag at +0x10A. */ void setActorColors(void *actor, f32 r, f32 g, f32 b, f32 r2, f32 g2, f32 b2) {
    s16 alpha;
    f32 opaqueAlpha;
    opaqueAlpha = (f32)1.0;
    *(s16 *)((u8 *)actor + 0x160) = (s16)(r * 255.0f);
    *(s16 *)((u8 *)actor + 0x162) = (s16)(g * 255.0f);
    *(s16 *)((u8 *)actor + 0x164) = (s16)(b * 255.0f);
    alpha = (s16)(opaqueAlpha * 255.0f);
    *(s16 *)((u8 *)actor + 0x166) = alpha;
    *(s16 *)((u8 *)actor + 0xF6) = (s16)(r2 * 255.0f);
    *(s16 *)((u8 *)actor + 0xF8) = (s16)(g2 * 255.0f);
    *(s16 *)((u8 *)actor + 0xFA) = (s16)(b2 * 255.0f);
    *(s16 *)((u8 *)actor + 0x10A) = 1;
    *(s16 *)((u8 *)actor + 0xFC) = alpha;
}
