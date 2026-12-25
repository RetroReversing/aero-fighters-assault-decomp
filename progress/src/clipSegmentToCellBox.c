/* Clips the segment (x0,y0,z0)-(x1,y1,z1) to the 2D box [minX,maxX]x[minY,maxY], moving endpoints onto the box edges along the line and interpolating z for the clipped ends. */ void clipSegmentToCellBox(f32 *px0, f32 *py0, f32 *pz0, f32 *px1, f32 *py1, f32 *pz1, f32 minX, f32 maxX, f32 minY, f32 maxY) {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 slope;
    f32 intercept;
    f32 z0;
    f32 z1;
    f32 dx;
    f32 dy;
    f32 dz;

    z0 = *pz0;
    x0 = *px0; y0 = *py0;
    x1 = *px1; y1 = *py1;
    z1 = *pz1;
    dx = x1 - x0;
    dy = y1 - y0;
    dz = z1 - z0;
    if (x1 == x0) {
        if (x0 < minX) {
            x1 = minX;
            x0 = minX;
        } else if (x0 > maxX) {
            x1 = maxX;
            x0 = maxX;
        }
        if (y0 < minY) {
            y0 = minY;
        } else if (y0 > maxY) {
            y0 = maxY;
        }
        if (y1 < minY) {
            y1 = minY;
        } else if (y1 > maxY) {
            y1 = maxY;
        }
        *px0 = x0;
        *py0 = y0;
        *px1 = x1;
        *py1 = y1;
        return;
    }
    slope = (y1 - y0) / (x1 - x0);
    intercept = y1 - slope * x1;
    if (x0 < minX) {
        x0 = minX;
        y0 = slope * minX + intercept;
    } else if (x0 > maxX) {
        x0 = maxX;
        y0 = slope * maxX + intercept;
    }
    if (y0 < minY) {
        y0 = minY;
        if (slope != 0.0f) {
            x0 = (minY - intercept) / slope;
        }
    } else if (y0 > maxY) {
        y0 = maxY;
        if (slope != 0.0f) {
            x0 = (maxY - intercept) / slope;
        }
    }
    if (x1 < minX) {
        x1 = minX;
        y1 = slope * minX + intercept;
    } else if (x1 > maxX) {
        x1 = maxX;
        y1 = slope * maxX + intercept;
    }
    if (y1 < minY) {
        y1 = minY;
        if (slope != 0.0f) {
            x1 = (minY - intercept) / slope;
        }
    } else if (y1 > maxY) {
        y1 = maxY;
        if (slope != 0.0f) {
            x1 = (maxY - intercept) / slope;
        }
    }
    if (x0 != *px0 && dx != 0.0f) {
        z0 += dz * ((x0 - *px0) / dx);
    } else if (y0 != *py0 && dy != 0.0f) {
        z0 += dz * ((y0 - *py0) / dy);
    }
    if (x1 != *px1 && dx != 0.0f) {
        z1 += dz * ((x1 - *px1) / dx);
    } else if (y1 != *py1 && dy != 0.0f) {
        z1 += dz * ((y1 - *py1) / dy);
    }
    *px0 = x0;
    *py0 = y0;
    *pz0 = z0;
    *px1 = x1;
    *py1 = y1;
    *pz1 = z1;
}
