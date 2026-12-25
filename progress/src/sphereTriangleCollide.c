void copyVec3(f32 *dst, f32 *src);
f32 f32Sqrt(f32 x);
void vec3Cross(f32 *out, f32 *a, f32 *b);
f32 vec3Dot(f32 *a, f32 *b);
s32 vec3Normalize(f32 *out, f32 *in);
extern f32 sFarDistSentinel;
extern f32 sPlaneDistEpsilon;
/* Tests a sphere (center px,py,pz, radius) against triangle a-b-c. Returns 0 if they do not touch. Otherwise returns 1 and writes the contact normal and penetration depth. */
s32 sphereTriangleCollide(f32 px, f32 py, f32 pz, f32 radius, f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz, f32 cx, f32 cy, f32 cz, f32 *normal, f32 *depth) {
    f32 planeN[3];
    f32 edgeAC[3];
    f32 edgeAB[3];
    f32 relPos[3];
    f32 axis[3];
    f32 edgeDir[3];
    f32 bestAxis[3];
    f32 circleR;
    f32 planeDist;
    f32 axisDist;
    f32 minAxisDist;
    f32 absDist;

    edgeAB[0] = bx - ax;
    edgeAB[1] = by - ay;
    edgeAB[2] = bz - az;
    edgeAC[0] = cx - ax;
    edgeAC[1] = cy - ay;
    edgeAC[2] = cz - az;
    vec3Cross(planeN, edgeAB, edgeAC);
    if (vec3Normalize(planeN, planeN) == 0) {
        return 0;
    }
    relPos[0] = px - ax;
    relPos[1] = py - ay;
    relPos[2] = pz - az;
    planeDist = vec3Dot(relPos, planeN);
    absDist = (planeDist > 0.0f) ? planeDist : -planeDist;
    if (radius < absDist) {
        return 0;
    }
    if (absDist < sPlaneDistEpsilon) {
        *depth = planeDist;
        normal[0] = planeN[0];
        normal[1] = planeN[1];
        normal[2] = planeN[2];
        return 1;
    }
    circleR = f32Sqrt(radius * radius - planeDist * planeDist);
    minAxisDist = sFarDistSentinel;
    vec3Cross(axis, planeN, edgeAB);
    vec3Normalize(axis, axis);
    axisDist = vec3Dot(relPos, axis);
    if (axisDist < 0.0f) {
        minAxisDist = axisDist;
        copyVec3(bestAxis, axis);
    }
    if (axisDist < -circleR) {
        return 0;
    }
    edgeDir[0] = cx - bx;
    edgeDir[1] = cy - by;
    edgeDir[2] = cz - bz;
    relPos[0] = px - bx;
    relPos[1] = py - by;
    relPos[2] = pz - bz;
    vec3Cross(axis, planeN, edgeDir);
    vec3Normalize(axis, axis);
    axisDist = vec3Dot(relPos, axis);
    if (axisDist < minAxisDist && axisDist < 0.0f) {
        minAxisDist = axisDist;
        copyVec3(bestAxis, axis);
    }
    if (axisDist < -circleR) {
        return 0;
    }
    edgeDir[0] = ax - cx;
    edgeDir[1] = ay - cy;
    edgeDir[2] = az - cz;
    relPos[0] = px - cx;
    relPos[1] = py - cy;
    relPos[2] = pz - cz;
    vec3Cross(axis, planeN, edgeDir);
    vec3Normalize(axis, axis);
    axisDist = vec3Dot(relPos, axis);
    if (axisDist < minAxisDist && axisDist < 0.0f) {
        minAxisDist = axisDist;
        copyVec3(bestAxis, axis);
    }
    if (axisDist < -circleR) {
        return 0;
    }
    if (minAxisDist < 0.0f) {
        *depth = -f32Sqrt(planeDist * planeDist + minAxisDist * minAxisDist);
        planeDist = -planeDist;
        planeN[0] = planeN[0] * planeDist - bestAxis[0] * minAxisDist;
        planeN[1] = planeN[1] * planeDist - bestAxis[1] * minAxisDist;
        planeN[2] = planeN[2] * planeDist - bestAxis[2] * minAxisDist;
        vec3Normalize(planeN, planeN);
    } else {
        *depth = planeDist;
    }
    normal[0] = planeN[0];
    normal[1] = planeN[1];
    normal[2] = planeN[2];
    return 1;
}
