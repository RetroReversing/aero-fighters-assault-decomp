extern s8 gRgbaRed;
extern s8 gRgbaGreen;
extern s8 gRgbaBlue;
extern s8 gRgbaAlpha;

/* Sets the global text colour (red, green, blue, alpha) used by the text drawing routines. */
void setTextRgba(u8 red, u8 green, u8 blue, u8 alpha)
{
    (*(u8 *)&gRgbaRed) = red;
    (*(u8 *)&gRgbaGreen) = green;
    (*(u8 *)&gRgbaBlue) = blue;
    (*(u8 *)&gRgbaAlpha) = alpha;
}
