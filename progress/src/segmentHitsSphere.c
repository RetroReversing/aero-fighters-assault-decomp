u8 isPointInSphere(f32, f32, f32, f32, f32, f32, f32);
f32 f32Sqrt(f32);
/* Tests the segment from a to b against the sphere at c with radius r; returns 1 and writes the entry fraction to *t on a hit, 0 otherwise. */ u8 segmentHitsSphere(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz, f32 r, f32 *t)
{
    f32 a;
    f32 b;
    f32 c;
    f32 disc;
    f32 root;
    f32 t1;
    f32 t2;
    f32 ex;
    f32 ey;
    f32 ez;
    s32 in1;
    s32 in2;
    s32 hit;

    a = (bx - ax) * (bx - ax) + (by - ay) * (by - ay) + (bz - az) * (bz - az);
    if (a == 0.0f) {
        hit = isPointInSphere(ax, ay, az, cx, cy, cz, r);
        if (hit) {
            *t = 0.0f;
        }
        return hit;
    }
    b = 2.0f * ((bx - ax) * (ax - cx) + (by - ay) * (ay - cy) + (bz - az) * (az - cz));
    c = (ax - cx) * (ax - cx) + (ay - cy) * (ay - cy) + (az - cz) * (az - cz) - r * r;
    in1 = 0;
    if (f32Sqrt((ax - cx) * (ax - cx) + (ay - cy) * (ay - cy) + (az - cz) * (az - cz)) < r) {
        in1 = 1;
    }
    ex = bx - cx;
    ey = by - cy;
    ez = bz - cz;
    if (f32Sqrt(ex * ex + ey * ey + ez * ez) < r && in1) {
        *t = 0.0f;
        return 1;
    }
     if (b * b < 4.0f * a * c) {
        return 0;
    }
     root = f32Sqrt(b * b - 4.0f * a * c);
    in1 = 0; in2 = 0;
    t1 = (-b - root) / (2.0f * a);
    t2 = (-b + root) / (2.0f * a);
    if (t1 >= 0.0f && t1 <= 1.0f) {
        in1 = 1;
    }
    if (t2 >= 0.0f && t2 <= 1.0f) {
        in2 = 1;
    }
    if (in1 && in2) {
        if (t1 < t2) {
            *t = t1;
        } else {
            *t = t2;
        }
        return 1;
    }
    if (in1) {
        *t = t1;
        return 1;
    }
    if (in2) {
        *t = t2;
        return 1;
    }
    return 0;
}
