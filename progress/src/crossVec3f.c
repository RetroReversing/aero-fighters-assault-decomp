typedef struct { f32 x; f32 y; f32 z; } Vec3f;

/* Writes the cross product a x b into dst (a struct-based version of vec3Cross). */
void crossVec3f(Vec3f *dst, Vec3f *a, Vec3f *b) {
    f32 x;
    f32 y;
    f32 z;
    s32 pad[3];

    x = (a->y * b->z) - (a->z * b->y);
    y = (a->z * b->x) - (a->x * b->z);
    z = (a->x * b->y) - (a->y * b->x);
    dst->x = x;
    dst->y = y;
    dst->z = z;
}
