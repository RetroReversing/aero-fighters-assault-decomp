typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; s16 pad[5]; } HitVertex;
s32 isPointInTriangle(f32 x, f32 z, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale);
s32 isPointInVertexTriangle(f32 x, f32 z, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale);
s32 isPointInTriangle3D(f32 px, f32 py, f32 pz, f32 nx, f32 ny, f32 nz, f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz);
void vec3Cross(f32 *dst, f32 *a, f32 *b);
s32 vec3Normalize(f32 *out, f32 *v);

s32 func_80215AA8(f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, HitVertex *verts, u16 index0, u16 index1, u16 index2, f32 scale, f32 *hitT) {
    f32 t;
    f32 denom;
    f32 numer;
    f32 u, dx, dy;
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
    minX = maxX = x0;
    minY = maxY = y0;
    minZ = maxZ = z0;
    if (x1 < x0) {
        minX = x1;
    } else {
        maxX = x1;
    }
    if (y1 < y0) {
        minY = y1;
    } else {
        maxY = y1;
    }
    if (z1 < z0) {
        minZ = z1;
    } else {
        maxZ = z1;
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
    numer = (ax - x0) * normal.x + (ay - y0) * normal.y + (az - z0) * normal.z;
    dx = x1 - x0;
    dy = y1 - y0;
    u = numer;
    denom = dx * normal.x + dy * normal.y + (z1 - z0) * normal.z;
    if (denom != 0.0f) {
        t = u / denom;
    } else {
        return 0;
    }
    if (t < 0.0f || t > 1.0f) {
        return 0;
    }
    u = normal.z;
    if (u == 0.0f) {
        if (isPointInTriangle3D(dx * t + x0, dy * t + y0, (z1 - z0) * t + z0, normal.x, normal.y, normal.z, ax, ay, az, bx, by, bz, cx, cy, cz)) {
            *hitT = numer / denom;
            return 1;
        }
        *hitT = 0.0f;
        return 0;
    }
    if (u > 0.0f) {
        if (isPointInTriangle(dx * t + x0, dy * t + y0, verts, index0, index1, index2, scale)) {
            *hitT = numer / denom;
            return 1;
        }
        *hitT = 0.0f;
        return 0;
    }
    if (isPointInVertexTriangle(dx * t + x0, dy * t + y0, verts, index0, index1, index2, scale)) {
        *hitT = numer / denom;
        return 1;
    }
    *hitT = 0.0f;
    return 0;
}
