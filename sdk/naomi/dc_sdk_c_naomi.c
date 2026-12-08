/* Library code: C that behaves like this game's own bytes. */
/* Small NAOMI library (nl*) and runtime functions: texture and palette loading, trig helpers, object/triangle
   put attributes, interrupt priority, sound stream and DMA handles, strlen. */

extern float _builtin_sqrtf(float);
/* the 12-byte struct copy in nlObjPutSetFadeColor compiles to a call of this runtime helper */
extern void _quick_odd_mvn(void);

typedef struct { float x, y, z; } Vec3;
typedef struct { short w, h; int data; int pal; } DummyTex;

extern DummyTex g_0c0d6264;
extern char gNlDummyTextureSurface[];
extern char *g_0c2b7bd8;
extern unsigned int gNlPrintFlags;
extern int g_0c2b31bc[3];
extern Vec3 gNlObjectFadeColor;
extern Vec3 gNlObjectFadeColorCopy;
extern signed char g_0c14a9c0[][4];
extern float g_0c2b76d4[2];
extern char g_0c14aaf0[];

void kmCreateTextureSurface(void *s, int w, int h, int fmt);
void kmLoadTexture(void *s, int data, int a, int b);
void nlCreateTextureParamA(void *s);
void kmSetBorderColor(unsigned int c, int a5, int a6, int a7, unsigned int stack_c);
float nlSin(int a);
float nlLog(float x);
void nlSetPaletteData(int a, int b, int c);
void nlUnitVector(float *v);
void nlRotateAxe(float *v, int a);
int nlObjPutLoadTextureOnce_Sub(int a, int b, int i, int *pi, int z);
void kmSetCheapShadowMode(void);
void nlObjPutMvSetMode(int mode);
void nlObjPutMvSetClosingMode(int a);
void nlstripSetVertexContext(void *a);
void nldispstripSub(int a, int b, int c);




float nlCosec(int a)
{
    a = a & 0xFFFF;
    if (a == 0 || a == 0x8000)
        return 3.4028235e38f;
    return 1.0f / nlSin(a);
}


void nlRenderTextureInit(int size, int count)
{
    int *p = (int *)((size + 31) & -32);

    g_0c2b31bc[0] = (int)p;
    if (count < 0)
        count = 0;
    g_0c2b31bc[1] = count;
    g_0c2b31bc[2] = -1;
    for (; count > 0; count--) {
        p[0] = -1;
        p[1] = -1;
        p += 4;
    }
}


float nlScalor(float *v)
{
    return _builtin_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}


void nlObjPutMvInit(void)
{
    kmSetCheapShadowMode();
    nlObjPutMvSetMode(1);
    nlObjPutMvSetClosingMode(1);
}
