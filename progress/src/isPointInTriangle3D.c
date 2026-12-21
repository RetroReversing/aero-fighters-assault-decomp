/* Returns 1 if point p lies inside triangle a,b,c. n is the triangle normal; each edge test checks p against the edge's inner side. */
s32 isPointInTriangle3D(f32 px, f32 py, f32 pz, f32 nx, f32 ny, f32 nz, f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz) {
    f32 ux, uy, uz, vx, vy, vz;
    f32 side;
    ux = px - ax; uy = py - ay; uz = pz - az;
    vx = bx - ax; vy = by - ay; vz = bz - az;
    side = (uy * vz - uz * vy) * nx - (ux * vz - uz * vx) * ny + (ux * vy - uy * vx) * nz;
    if (side > 0.0f) return 0;
    ux = px - bx; uy = py - by; uz = pz - bz;
    vx = cx - bx; vy = cy - by; vz = cz - bz;
    side = (uy * vz - uz * vy) * nx - (ux * vz - uz * vx) * ny + (ux * vy - uy * vx) * nz;
    if (side > 0.0f) return 0;
    ux = px - cx; uy = py - cy; uz = pz - cz;
    vx = ax - cx; vy = ay - cy; vz = az - cz;
    side = (uy * vz - uz * vy) * nx - (ux * vz - uz * vx) * ny + (ux * vy - uy * vx) * nz;
    if (side > 0.0f) return 0;
    return 1;
}
