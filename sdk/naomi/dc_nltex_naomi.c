/* Library code: C that behaves like this game's own bytes. */
/* The NAOMI library's common textures (libnaomi: nlLoadTextureMem, nlSetTextureParameter, nlCreateTextureParam), the layer
   under FUN_0c066050. Names from the SDK's libnaomi (its name offsets, laid so that nlSetTextureParameter falls at
   0C073E00, meet the names already known here). A surface is 60 bytes (15 words) in the table at *gNlTextureSurfaces: Kamui's surface
   at +0 (filled by kmCreateTextureSurface), +40 kmCreateTextureSurface's result (not 0: the surface failed), +48 the TSP bits
   (the texture's U and V size) and +52 the texture control word that nlCreateTextureParam works out for it. */

extern int *gNlTextureSurfaces;
extern int gNlTextureLoadAttempts;
extern int gNlDummyTextureSurface[];
extern int (*g_0c14a640)(short *thd);
extern int gNlTextureSurfaceCount;
extern int gNlCommonTextureOffset;
#define LOAD_BITS       (*(unsigned int **)0x0C2A94FC)   /* nl_texture_loadbit: a set bit, a surface index in use */
#define LOAD_WORDS      (*(int *)0x0C1AF814)             /* its length in words */

int kmCreateTextureSurface(int *s, int w, int h, int type);
void kmLoadTexture(int *s, int data, int a, int b);
void nlCreateTextureParamA(int *s);
void kmFreeTexture(int *s);


/* Creates surface i for the texture header thd (width, height, then the Kamui texture type) and loads its data. The load
   callback (nlCommonTextureSetLoadCallBack), when set, may give another data address. 1 when Kamui refused the surface. */

/* A record's TSP and texture control word (p[2], p[3]) from surface i: the TSP keeps all but its U and V size. */
void nlSetTextureParameter(int *p, int i)
{
    int *s = gNlTextureSurfaces + i * 15;

    p[2] = (p[2] & -64) | s[12];
    p[3] = s[13];
}


/* Surface index i free again (an index below 0 is ignored). */
void nlCommonTextureClearTextureIndex(int i)
{
    if (i >= 0)
        LOAD_BITS[i >> 5] &= ~(1 << (i & 31));
}
