typedef struct {
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
} BoundsBox;

/* Clips the segment (x0,y0,z0)-(x1,y1,z1) against a box. Returns 0 if it misses (side = the face it is beyond), 3 if it starts inside, else the number of entry/exit faces (up to 2), storing their t values and face codes. */
u8 clipSegmentToBox(f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, BoundsBox *box, f32 *hitT0, f32 *hitT1, s16 *side0, s16 *side1)
{
    s32 hitCount;
    f32 *hitTs[2];
    s16 *hitSides[2];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 t;
    f32 hx;
    f32 hy;
    f32 hz;

    hitCount = 0;
    hitTs[0] = hitT0;
    hitTs[1] = hitT1;
    hitSides[0] = side0;
    hitSides[1] = side1;
    if (x0 > x1) {
        maxX = x0; minX = x1;
    } else {
        maxX = x1; minX = x0;
    }
    if (y0 > y1) {
        maxY = y0; minY = y1;
    } else {
        maxY = y1; minY = y0;
    }
    if (z0 > z1) {
        maxZ = z0; minZ = z1;
    } else {
        maxZ = z1; minZ = z0;
    }
    if (maxX < box->minX) {
        *hitSides[hitCount] = -1;
        return 0;
    }
    if (minX > box->maxX) {
        *hitSides[hitCount] = 1;
        return 0;
    }
    if (maxY < box->minY) {
        *hitSides[hitCount] = -2;
        return 0;
    }
    if (minY > box->maxY) {
        *hitSides[hitCount] = 2;
        return 0;
    }
    if (maxZ < box->minZ) {
        *hitSides[hitCount] = -3;
        return 0;
    }
    if (minZ > box->maxZ) {
        *hitSides[hitCount] = 3;
        return 0;
    }
    if (maxX <= box->maxX && minX >= box->minX && maxY <= box->maxY && minY >= box->minY && maxZ <= box->maxZ && minZ >= box->minZ) {
        *hitSides[hitCount] = -1;
        return 3;
    }
    dx = x1 - x0;
    dy = y1 - y0;
    dz = z1 - z0;
    if (minZ <= box->minZ) {
        if (dz == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->minZ - z0) / dz;
        }
        hx = t * dx + x0;
        if (hx >= box->minX && hx <= box->maxX) {
            hy = t * dy + y0;
            if (hy >= box->minY && hy <= box->maxY) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = -3;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    if (maxZ >= box->maxZ) {
        if (dz == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->maxZ - z0) / dz;
        }
        hx = t * dx + x0;
        if (hx >= box->minX && hx <= box->maxX) {
            hy = t * dy + y0;
            if (hy >= box->minY && hy <= box->maxY) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = 3;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    if (minY <= box->minY) {
        if (dy == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->minY - y0) / dy;
        }
        hx = t * dx + x0;
        if (hx >= box->minX && hx <= box->maxX) {
            hz = t * dz + z0;
            if (hz >= box->minZ && hz <= box->maxZ) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = -2;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    if (maxY >= box->maxY) {
        if (dy == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->maxY - y0) / dy;
        }
        hx = t * dx + x0;
        if (hx >= box->minX && hx <= box->maxX) {
            hz = t * dz + z0;
            if (hz >= box->minZ && hz <= box->maxZ) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = 2;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    if (minX <= box->minX) {
        if (dx == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->minX - x0) / dx;
        }
        hz = t * dz + z0;
        if (hz >= box->minZ && hz <= box->maxZ) {
            hy = t * dy + y0;
            if (hy >= box->minY && hy <= box->maxY) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = -1;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    if (maxX >= box->maxX) {
        if (dx == 0.0f) {
            t = 0.0f;
        } else {
            t = (box->maxX - x0) / dx;
        }
        hz = t * dz + z0;
        if (hz >= box->minZ && hz <= box->maxZ) {
            hy = t * dy + y0;
            if (hy >= box->minY && hy <= box->maxY) {
                *hitTs[hitCount] = t;
                *hitSides[hitCount] = 1;
                hitCount++;
                if (hitCount == 2) {
                    return 2;
                }
            }
        }
    }
    return hitCount;
}
