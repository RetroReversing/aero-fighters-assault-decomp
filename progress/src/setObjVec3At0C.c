typedef struct { s32 a; s32 b; s32 c; } Vec3S;
/* Stores the three words x, y, z as a Vec3 at offset 0x0C of obj. */
void setObjVec3At0C(void *obj, s32 x, s32 y, s32 z)
{
    *(Vec3S *)((s8 *)obj + 0xC) = *(Vec3S *)&x;
}
