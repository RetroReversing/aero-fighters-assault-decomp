extern char D_80327C54[];
extern char D_80327C98[];
extern char D_80327CDC[];
extern char D_80327D20[];
extern char D_80327D64[];
extern char D_80327DA8[];
extern char D_80327DEC[];
extern char D_80327E30[];
extern char D_80327E74[];
extern char D_80327EB8[];
extern char D_80327EFC[];
extern char D_80327F40[];
extern char D_80327F88[];
extern char D_80327FD8[];
extern char D_80328010[];
extern char D_80328044[];
extern char D_80328088[];
extern char D_803280CC[];
extern char D_80328110[];
extern char D_80328154[];
extern char D_80328194[];
typedef struct { u8 pad0[0xC]; void *flight; u8 pad10[8]; s32 type; } Vehicle;
void debugPrintf(char *fmt, ...);
f32 f32Sqrt(f32 x);
f32 getObjFloat98(void *obj);
f32 getObjFloatA0(void *obj);
f32 getSubObjectF32(void *obj);
f32 getObjFloat94(void *obj);

/* Debug-prints flight performance stats (turn radius and bank angle at min, corner and max speed) for a vehicle. */ void debugPrintFlightPerformance(Vehicle *vehicle) {
    f32 maxG;
    f32 minSpeed;
    f32 cornerSpeed;
    f32 maxSpeed;
    f32 g;
    f32 radius;
    f32 maxKph;
    s16 minDone;
    s16 cornerDone;
    s16 maxDone;
    s32 speedKph;
    f32 minKph;
    f32 cornerKph;

    if (vehicle->type == 3) {
        debugPrintf(D_80327C54);
    } else if (vehicle->type == 2) {
        debugPrintf(D_80327C98);
    } else if (vehicle->type == 1) {
        debugPrintf(D_80327CDC);
    } else if (vehicle->type == 4) {
        debugPrintf(D_80327D20);
    } else if (vehicle->type == 10) {
        debugPrintf(D_80327D64);
    } else if (vehicle->type == 11) {
        debugPrintf(D_80327DA8);
    } else if (vehicle->type == 6) {
        debugPrintf(D_80327DEC);
    } else if (vehicle->type == 5) {
        debugPrintf(D_80327E30);
    } else if (vehicle->type == 7) {
        debugPrintf(D_80327E74);
    } else if (vehicle->type == 9) {
        debugPrintf(D_80327EB8);
    } else if (vehicle->type == 12) {
        debugPrintf(D_80327EFC);
    } else if (vehicle->type == 8) {
        debugPrintf(D_80327F40);
    } else {
        debugPrintf(D_80327F88);
        debugPrintf(D_80327FD8);
        debugPrintf(D_80328010);
    }
    debugPrintf(D_80328044);
    minDone = 0;
    cornerDone = 0;
    maxDone = 0;
    minSpeed = getObjFloat98(vehicle->flight);
    cornerSpeed = getObjFloatA0(vehicle->flight);
    maxSpeed = getSubObjectF32(vehicle->flight);
    maxKph = maxSpeed * 3.597f;
    maxG = getObjFloat94(vehicle->flight);
    minKph = minSpeed * 3.597f;
    cornerKph = cornerSpeed * 3.597f;
    for (speedKph = 100; speedKph < 1000; speedKph += 100) {
        if (minKph <= (f32) speedKph && !minDone) {
            minDone = 1;
            g = (minKph - 100.0f) / (cornerKph - 100.0f) * (maxG - 1.0f) + 1.0f;
            radius = (minSpeed * minSpeed) / (f32Sqrt(g * g - 1.0f) * 9.8f);
            debugPrintf(D_80328088, minKph, g, radius, minSpeed / radius * 180.0f / 3.1415927f);
        }
        if (cornerKph <= (f32) speedKph && !cornerDone) {
            cornerDone = 1;
            g = maxG;
            radius = (cornerSpeed * cornerSpeed) / (f32Sqrt(g * g - 1.0f) * 9.8f);
            debugPrintf(D_803280CC, cornerKph, g, radius, cornerSpeed / radius * 180.0f / 3.1415927f);
        }
        if (maxKph <= (f32) speedKph && !maxDone) {
            g = maxG;
            radius = (maxSpeed * maxSpeed) / (f32Sqrt(g * g - 1.0f) * 9.8f);
            debugPrintf(D_80328110, maxKph, g, radius, maxSpeed / radius * 180.0f / 3.1415927f);
            maxDone = 1;
        }
        if (minKph < (f32) speedKph && (f32) speedKph < maxKph && (f32) speedKph != cornerKph) {
            if ((f32) speedKph < cornerKph) {
                g = ((f32) speedKph - 100.0f) / (cornerKph - 100.0f) * (maxG - 1.0f) + 1.0f;
            } else {
                g = maxG;
            }
            radius = (f32) (speedKph * speedKph) * 0.077f / (f32Sqrt(g * g - 1.0f) * 9.8f);
            debugPrintf(D_80328154, speedKph, g, radius, (f32) speedKph * 0.278f / radius * 180.0f / 3.1415927f);
        }
    }
    debugPrintf(D_80328194);
}
