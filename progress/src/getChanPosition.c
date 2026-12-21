s32 getChanMatrix();
/* Gets channel chanIndex's matrix and returns its translation (position) row through outX, outY and outZ. */ void getChanPosition(s32 chanIndex, f32 *outX, f32 *outY, f32 *outZ)
{
    f32 mtx[4][4];

    getChanMatrix(chanIndex, 1, mtx);
    *outX = mtx[3][0];
    *outY = mtx[3][1];
    *outZ = mtx[3][2];
}
