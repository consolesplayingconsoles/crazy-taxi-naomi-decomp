/* Library code: C that behaves like this game's own bytes. */
/* NAOMI library and Katana glue, small functions (batch a). */

extern float _builtin_sqrtf(float);

extern void kmGetFreeTextureMem(int *a, int *b);
extern void nlInitPalette(int a, int b);
extern void kmSetPaletteMode(int m);
extern void nlFogTableSet(float *t);   /* the NAOMI library's stub that jumps to kmSetFogTable */
extern void nlPushMatrix(int a);
extern void nlInvLightVector(int a);
extern void nlMultiMatrixRevOrder8(void *a);
extern void nlobjput_sub(void *a);
extern int nlSpriteFreeTextureOnce_Sub(void *a, int b, int c, int d);
extern void nlstripSetVertexContext(void *a);
extern void nldispstripSub(void *a, int b, void *c);
extern int nlstripSetVertexContextTex(void *a, void *b);
extern void nldispstripTexOfsSub(void *a, void *b);

extern char gPaletteMode;
extern int gPaletteModeTable[];
extern short g_0c2b7bc4;
extern int g_0c2b7bd8;
extern unsigned int gNlPrintTileClipFlags;
extern char g_0c2b34a8[];
extern int g_0c2b75b8[];
extern char g_0c14aab4[];
extern char g_0c14ab2c[];



float nlAbsSqrt(float x)
{
    if (0.0f > x)
        return -_builtin_sqrtf(-x);
    return _builtin_sqrtf(x);
}


/* out may be a or b (SetObjFly's spin: nlOuterProduct(v, s, s)): both are read before out is written, as the original
   loads all six into registers first */
void nlOuterProduct(float *a, float *b, float *out)
{
    float a0 = a[0], a1 = a[1], a2 = a[2], b0 = b[0], b1 = b[1], b2 = b[2];

    out[2] = a0 * b1 - a1 * b0;
    out[1] = a2 * b0 - a0 * b2;
    out[0] = a1 * b2 - a2 * b1;
}


void nlTriPutSetAttribSetTexAlpha(unsigned int *p, int on)
{
    unsigned int *q = p + 6;

    q[2] = q[2] | 0x00080000;
    if (on) {
        q[0] = q[0] | 0x02000000;
        q[2] = (((q[2] & 0x1fffffff) | 0x80000000) | 0x14000000 | 0xc0) & 0xfff7ffff;
    }
}
