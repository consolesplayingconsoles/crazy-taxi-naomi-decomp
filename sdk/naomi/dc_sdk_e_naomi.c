/* Library code: C that behaves like this game's own bytes. */
/* Small SDK (nl*, km glue, libc) functions, batch e. */

extern float nlAbsSqrt(float x);
extern int vsprintf(void *buf, char *fmt, void *args);
extern int nlPuts(void *buf);
extern int nlLoadMatrix8(void *m);
extern int nlCopyMatrix(int n, void *m);
extern int nlSpriteLoadTextureOnce_Sub(void *p, void *name, int i, int z);
extern int nlstripSetVertexContextTex(void *a, int b);
extern int nldispstripTexSub(int a, int b);
extern int kmSetPaletteData(void *p);
extern int kmDiscardVertexBuffer(void *p);

extern char gPaletteDirty[];
extern char gPaletteData[];
extern short g_0c2aecc8[];
extern char g_0c2af368[];
extern float g_0c14a7bc;
extern char g_0c2b31dc[];
extern float gNlObjectFadeColorCopy[];
extern int g_0c2b356c;
extern int g_0c2b77dc[];
extern int g_0c2b76fc;
extern int g_0c2b7940;
extern char g_0c14ab18[];



float nlInvertAbsSqrt(float x)
{
    if (x == 0.0f)
        return 3.4028234663852886e+38f;
    return 1.0f / nlAbsSqrt(x);
}


void nlGetAverageVector(float *a, float *b, float *out, float w1, float w2)
{
    float x, y, z;

    x = a[0] * w1;
    y = a[1] * w1;
    z = a[2] * w1;
    out[0] = x + w2 * b[0];
    out[1] = y + w2 * b[1];
    out[2] = z + w2 * b[2];
}


void nlTriPutSetAttribFaceColor(char *p, float r, float g, float b)
{
    *(float *)(p + 72) = r;
    *(float *)(p + 76) = g;
    *(float *)(p + 80) = b;
}


void nlObjPutMvSetMode(int mode)
{
    if (mode != 2)
        mode = 1;
    g_0c2b356c = mode << 29;
}
