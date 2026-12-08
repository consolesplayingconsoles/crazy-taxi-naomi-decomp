/* Library code: C that behaves like this game's own bytes. */
/* Small SDK (nl library) functions: texture and font settings, tri-put attributes, vector helpers, string compare. */

extern int gNlDummyTextureSurface[];
extern int g_0c14a7c0;
extern int gNlFontWidth;
extern int gNlFontHeight;
extern float gNlObjectFadeColor[];
extern unsigned int g_0c14aa70;
extern unsigned int *g_0c2b76c4;
extern int g_0c14a834[];
extern int g_0c14a644;
extern short g_0c2b7bc4;
extern char g_0c2aedd8[];
extern char g_0c14ab04[];

void nlReloadPalette(int index);
int kmfGetInternalSystemMetrics(char *p);
float nlSinf(float x);
void nlRenderTextureSet_Sub(int a, int b, int c, int d, int e);
void nlTranslate(float x, float y, float z);
void FUN_0c066050(int *p, int tex);
void kmSetCheapShadowMode(int mode);
void nlFreePalette(int index);
int nlstripSetVertexContextTex(char *a, int b);
void nldispstripTexSub(int a, int b);
int _slow_strcmp1(char *a, char *b);



void nlSetDummyTextureParameter(int *p)
{
    p[2] = (p[2] & -64) | gNlDummyTextureSurface[12];
    p[3] = (p[3] & 0xF8000000) | gNlDummyTextureSurface[13];
}


void nlTranslateV(float *v)
{
    nlTranslate(v[0], v[1], v[2]);
}
