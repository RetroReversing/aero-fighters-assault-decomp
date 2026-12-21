extern f32 D_80342E20;

/* Sets the object's scale (+0x10) to its default 20.85 and zeroes the motion/velocity block at +0xEC..+0x10C. */ void resetObjMotionFields(u8 *obj) {
    f32 defaultScale = 20.85f;
    *(f32 *)(obj + 0x10) = defaultScale;
    *(f32 *)(obj + 0xEC) = 0.0f;
    *(f32 *)(obj + 0xF0) = 0.0f;
    *(f32 *)(obj + 0xF4) = 0.0f;
    *(f32 *)(obj + 0xF8) = 0.0f;
    *(f32 *)(obj + 0xFC) = 0.0f;
    *(f32 *)(obj + 0x100) = 0.0f;
    *(f32 *)(obj + 0x104) = 0.0f;
    *(f32 *)(obj + 0x108) = 0.0f;
    *(f32 *)(obj + 0x10C) = 0.0f;
}
