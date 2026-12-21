/* Returns 1 when the float stored at subObj+0x368 is above 30.0, else 0. */ u8 isSubObjFloatAbove30(void *subObj) {
    return *(f32 *)((u8 *)subObj + 0x368) > 30.0f;
}

