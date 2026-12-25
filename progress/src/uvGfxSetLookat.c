typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; s8 dir[3]; s8 pad3; s32 fill; } Light;
typedef struct { Light l[2]; } LookAt;
f32 sqrtf(f32);
#define MIN(a,b) (((a) < (b)) ? (a) : (b))
#define FTOFRAC8(x) ((s32) MIN(((x) * (128.0)), 127.0) & 0xff)
/* Builds the view basis from eye, look-at and up vectors and stores the right and up directions as 8-bit fractions in the two directional lights of a LookAt block; the lights' colour fields are zeroed, with the second light set to a fixed grey. */ void uvGfxSetLookat(LookAt *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp)
{
    f32 len, xLook, yLook, zLook, xRight, yRight, zRight;

    xLook = xAt - xEye;
    yLook = yAt - yEye;
    zLook = zAt - zEye;
    len = sqrtf(xLook * xLook + yLook * yLook + zLook * zLook);
    if (len != 0.0f) {
        len = -1.0f / len;
    } else {
        len = -255.0f;
    }
    xLook *= len;
    yLook *= len;
    zLook *= len;
    xRight = yUp * zLook - zUp * yLook;
    yRight = zUp * xLook - xUp * zLook;
    zRight = xUp * yLook - yUp * xLook;
    len = sqrtf(xRight * xRight + yRight * yRight + zRight * zRight);
    if (len != 0.0f) {
        len = 1.0f / len;
    } else {
        len = 255.0f;
    }
    xRight *= len;
    yRight *= len;
    zRight *= len;
    xUp = yLook * zRight - zLook * yRight;
    yUp = zLook * xRight - xLook * zRight;
    zUp = xLook * yRight - yLook * xRight;
    len = sqrtf(xUp * xUp + yUp * yUp + zUp * zUp);
    if (len != 0.0f) {
        len = 1.0f / len;
    } else {
        len = 255.0f;
    }
    xUp *= len;
    yUp *= len;
    zUp *= len;
    l->l[0].dir[0] = FTOFRAC8(xRight);
    l->l[0].dir[1] = FTOFRAC8(yRight);
    l->l[0].dir[2] = FTOFRAC8(zRight);
    l->l[1].dir[0] = FTOFRAC8(xUp);
    l->l[1].dir[1] = FTOFRAC8(yUp);
    l->l[1].dir[2] = FTOFRAC8(zUp);
    l->l[0].col[0] = 0x00;
    l->l[0].col[1] = 0x00;
    l->l[0].col[2] = 0x00;
    l->l[0].pad1 = 0x00;
    l->l[0].colc[0] = 0x00;
    l->l[0].colc[1] = 0x00;
    l->l[0].colc[2] = 0x00;
    l->l[0].pad2 = 0x00;
    l->l[1].col[0] = 0x00;
    l->l[1].col[1] = 0x80;
    l->l[1].col[2] = 0x00;
    l->l[1].pad1 = 0x00;
    l->l[1].colc[0] = 0x00;
    l->l[1].colc[1] = 0x80;
    l->l[1].colc[2] = 0x00;
    l->l[1].pad2 = 0x00;
}
