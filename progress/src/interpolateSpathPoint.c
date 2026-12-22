typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 rx;
    f32 ry;
    f32 rz;
} SpathPoint;

/* Evaluates a Catmull-Rom style cubic spline between p1 and p2 at parameter t (control points p0..p3), blending position and rotation into out. */ void interpolateSpathPoint(f32 t, SpathPoint *p0, SpathPoint *p1, SpathPoint *p2, SpathPoint *p3, SpathPoint *out) {
    f32 tension;
    f32 halfTension;
    f32 t2;
    f32 t3;
    f32 w0;
    f32 w1;
    f32 w2;
    f32 w3;

    tension = 0.0f;
    halfTension = (1.0 - tension) / 2;
    t2 = t * t;
    t3 = t2 * t;

    w0 = (-halfTension * t3) + (2 * (f64)halfTension * t2) - (halfTension * t);
    w1 = ((2 - (f64)halfTension) * t3) + ((halfTension - 3.0) * t2) + 1.0;
    w2 = (((f64)halfTension - 2) * t3) + ((3.0 - (2 * (f64)halfTension)) * t2) + (halfTension * t);
    w3 = (halfTension * t3) - (halfTension * t2);

    out->x = (p0->x * w0) + (p1->x * w1) + (p2->x * w2) + (p3->x * w3);
    out->y = (p0->y * w0) + (p1->y * w1) + (p2->y * w2) + (p3->y * w3);
    out->z = (p0->z * w0) + (p1->z * w1) + (p2->z * w2) + (p3->z * w3);

    out->rx = (p0->rx * w0) + (p1->rx * w1) + (p2->rx * w2) + (p3->rx * w3);
    out->ry = (p0->ry * w0) + (p1->ry * w1) + (p2->ry * w2) + (p3->ry * w3);
    out->rz = (p0->rz * w0) + (p1->rz * w1) + (p2->rz * w2) + (p3->rz * w3);
}
