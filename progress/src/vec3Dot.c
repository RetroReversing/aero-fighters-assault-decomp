typedef struct Vec3 { f32 x; f32 y; f32 z; } Vec3;

/* Dot product of two 3-float vectors. */
f32 vec3Dot(Vec3 *a, Vec3 *b) {
    return (a->x * b->x) + (a->y * b->y) + (a->z * b->z);
}
