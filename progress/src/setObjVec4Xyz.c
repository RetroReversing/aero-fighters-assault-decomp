/* Stores x, y and z at obj+0xCC..0xD4 and clears the fourth float at obj+0xD8. */
void setObjVec4Xyz(void *obj, f32 x, f32 y, f32 z) {
    (*(f32 *)((char *)(obj) + 0xCC)) = x;
    (*(f32 *)((char *)(obj) + 0xD0)) = y;
    (*(f32 *)((char *)(obj) + 0xD4)) = z;
    (*(f32 *)((char *)(obj) + 0xD8)) = 0.0f;
}
