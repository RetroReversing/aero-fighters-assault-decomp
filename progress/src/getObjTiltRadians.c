extern f32 gDegToRad;
/* Returns the negated object tilt at obj+0x7BC, scaled by 20 and converted from degrees to radians. */ f32 getObjTiltRadians(void *obj)
{
  return (-(gDegToRad * ((*((f32 *) (((char *) obj) + 0x7BC))) * 20.0f))) * ((0, 1.0f));
}

