extern f32 gPi;
f32 calcAngularDistance(void *from, void *unused, void *to); /* extern */

/* Returns the aspect angle between two info records: pi minus their angular distance. */
f32 calcAspectAngle(void *selfInfo, void *targetInfo)
{
    return gPi - calcAngularDistance(targetInfo, selfInfo, targetInfo);
}
