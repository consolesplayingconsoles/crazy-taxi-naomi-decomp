/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_zl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

float FUN_0c9e1de0(int, int);
int FUN_0c9e1f3c(int, int, float, float, float, float, float, float, float);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o0_short { short v; };
struct o0_ushort { unsigned short v; };
struct o2_short { char p[0x2]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_0c9e2048(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_0c0ddef0(void);
int nlPushMatrix(int a4);
float nlMultiMatrixRevOrder(int a4);
int nlPopMatrix(int a4);
void nlQuickInvertMatrix(void);
int FUN_0c0db6b0(int a4);
int nlGetMatrix(int a4);
float nlMultiMatrixRevOrder8(int a4);
float nlRotateAX(int a4);
void FUN_0c0dcbb0(int a4);
void nlTransposeMatrix(void);
void nlLoadMatrix8(int a4);
float nlRotateXSC(float f4, float f5);
float nlRotateAY(int a4);
float nlRotateAZ(int a4);
float FUN_0c0dc860(float f4, float f5);
float nlRotateYSC(float f4, float f5);
float FUN_0c0dc920(float f4, float f5);
float FUN_0c0dc980(float f4, float f5);
float FUN_0c0dc9e0(float f4, float f5);
void nlUnitMatrix(void);
void FUN_0c0dc670(void);
void FUN_0c0db840(int a4);
void FUN_0c0dcc70(float f4, float f5, float f6);



static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}

static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}


void nlTransposeMatrix(void)
{
    float m[16];
    float t;
    int i;
    int j;

    _builtin_st_ext((float (*)[4])m);
    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 4; j++) {
            t = m[i * 4 + j];
            m[i * 4 + j] = m[j * 4 + i];
            m[j * 4 + i] = t;
        }
    }
    _builtin_ld_ext((float (*)[4])m);
}
