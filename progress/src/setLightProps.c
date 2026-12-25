typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg_word(ap, mode) ((ap) = (char *)(((int)(ap) + 3) & ~3), (ap) += 4, ((mode *)(ap))[-1])
#define va_arg_double(ap) \
    ((f64 *)(((int)(ap) & 1) ? ((ap) += 7, (ap) - 22) : \
             (((int)(ap) & 2) ? ((ap) += 10, (ap) - 40) : \
              ((ap) = (char *)((((int)(ap) + 7) & ~7) + 8)))))[-1]

typedef struct {
    f32 x, y, z;
} LightVec;

typedef struct {
    u8 active;
    f32 r, g, b;
    LightVec dir;
    s32 pad1C;
} Light;

extern u16 gLightPoolCapacity;
extern Light *gLightPool;
extern s32 gActiveLightCount;
extern char sLightPropsInvalidIdFmt[];
extern char sLightPropsColorRangeFmt[];
extern char sLightPropsUnknownTokenFmt[];
void debugPrintf(char *, ...);
s32 vec3Normalize(LightVec *out, LightVec *v);
void computeActiveRecordCentroid(void);

/* Applies a zero-terminated list of (type, value) light property tokens to a light: active flag, direction, or color. */ void setLightProps(s32 lightId, ...) {
    Light *light;
    va_list ap;
    s32 propType;
    s32 active;

    if (lightId < 0 || lightId > gLightPoolCapacity) {
        debugPrintf(sLightPropsInvalidIdFmt, lightId);
        return;
    }
    light = &gLightPool[lightId];
    va_start(ap, lightId);
    while (1) {
        propType = va_arg_word(ap, s32);
        switch (propType) {
        case 0:
            return;
        case 1:
            active = va_arg_word(ap, s32);
            if (active != light->active) {
                light->active = active;
                if (active) {
                    gActiveLightCount++;
                } else {
                    gActiveLightCount--;
                }
            }
            break;
        case 2:
            light->dir.x = va_arg_double(ap);
            light->dir.y = va_arg_double(ap);
            light->dir.z = va_arg_double(ap);
            vec3Normalize(&light->dir, &light->dir);
            break;
        case 3:
            light->r = va_arg_double(ap);
            light->g = va_arg_double(ap);
            light->b = va_arg_double(ap);
            if (light->r < 0.0f || light->r > 1.0f || light->g < 0.0f || light->g > 1.0f || light->b < 0.0f || light->b > 1.0f) {
                debugPrintf(sLightPropsColorRangeFmt);
            }
            computeActiveRecordCentroid();
            break;
        default:
            debugPrintf(sLightPropsUnknownTokenFmt, propType);
            break;
        }
    }
}
