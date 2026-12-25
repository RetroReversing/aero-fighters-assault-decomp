typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; s16 pad[5]; } HitVertex;
s32 isPointInTriangle(f32 x, f32 z, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale);
s32 isPointInVertexTriangle(f32 x, f32 z, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale);
s32 isPointInTriangle3D(f32 px, f32 py, f32 pz, f32 nx, f32 ny, f32 nz, f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz);
void vec3Cross(f32 *dst, f32 *a, f32 *b);
s32 vec3Normalize(f32 *out, f32 *v);

/* Tests the segment from (startX, startY, startZ) to (endX, endY, endZ) against the hit triangle
 * made of verts[index0..2] (scaled by scale). Returns 1 on a hit and stores the hit fraction in hitT. */
s32 raycastTriangle(f32 startX, f32 startY, f32 startZ, f32 endX, f32 endY, f32 endZ, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale, f32 *hitT) {
    f32 t;
    f32 denom;
    f32 numer;
    f32 side, dirX, dirY;
    f32 ax, ay, az;
    f32 bx, by, bz;
    f32 cx, cy, cz;
    f32 edge1[3];
    f32 edge2[3];
    Vec3 normal;
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;

    ax = verts[index0].x;
    ay = verts[index0].y;
    az = verts[index0].z;
    bx = verts[index1].x;
    by = verts[index1].y;
    bz = verts[index1].z;
    cx = verts[index2].x;
    cy = verts[index2].y;
    cz = verts[index2].z;
    if (scale != 1.0f) {
        t = 1.0f / scale;
        ax *= t;
        ay *= t;
        az *= t;
        bx *= t;
        by *= t;
        bz *= t;
        cx *= t;
        cy *= t;
        cz *= t;
    }
    minX = maxX = startX;
    minY = maxY = startY;
    minZ = maxZ = startZ;
    if (endX < startX) {
        minX = endX;
    } else {
        maxX = endX;
    }
    if (endY < startY) {
        minY = endY;
    } else {
        maxY = endY;
    }
    if (endZ < startZ) {
        minZ = endZ;
    } else {
        maxZ = endZ;
    }
    if ((az < minZ && bz < minZ && cz < minZ) || (az > maxZ && bz > maxZ && cz > maxZ) ||
        (ay < minY && by < minY && cy < minY) || (ay > maxY && by > maxY && cy > maxY) ||
        (ax < minX && bx < minX && cx < minX) || (ax > maxX && bx > maxX && cx > maxX)) {
        return 0;
    }
    edge1[0] = bx - ax;
    edge2[0] = cx - ax;
    edge1[1] = by - ay;
    edge2[1] = cy - ay;
    edge1[2] = bz - az;
    edge2[2] = cz - az;
    vec3Cross((f32 *) &normal, edge1, edge2);
    vec3Normalize((f32 *) &normal, (f32 *) &normal);
    numer = (ax - startX) * normal.x + (ay - startY) * normal.y + (az - startZ) * normal.z;
    dirX = endX - startX;
    dirY = endY - startY;
    side = numer;
    denom = dirX * normal.x + dirY * normal.y + (endZ - startZ) * normal.z;
    if (denom != 0.0f) {
        t = side / denom;
    } else {
        return 0;
    }
    if (t < 0.0f || t > 1.0f) {
        return 0;
    }
    side = normal.z;
    if (side == 0.0f) {
        if (isPointInTriangle3D(dirX * t + startX, dirY * t + startY, (endZ - startZ) * t + startZ, normal.x, normal.y, normal.z, ax, ay, az, bx, by, bz, cx, cy, cz)) {
            *hitT = numer / denom;
            return 1;
        }
        *hitT = 0.0f;
        return 0;
    }
    if (side > 0.0f) {
        if (isPointInTriangle(dirX * t + startX, dirY * t + startY, verts, index0, index1, index2, scale)) {
            *hitT = numer / denom;
            return 1;
        }
        *hitT = 0.0f;
        return 0;
    }
    if (isPointInVertexTriangle(dirX * t + startX, dirY * t + startY, verts, index0, index1, index2, scale)) {
        *hitT = numer / denom;
        return 1;
    }
    *hitT = 0.0f;
    return 0;
}
