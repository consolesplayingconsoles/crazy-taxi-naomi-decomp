/* Library code: C that behaves like this game's own bytes. */
extern int Exec_Balloon_Event();
/* Single functions between proven ones: empty bodies, constants and one-line stores. */

extern int g_0c14a644;

typedef struct {
    int a;
    int b;
    int c;
} Triple;


extern void _builtin_prefetch(void *);


int gdc_StopStreamVoice(int a);
int nlSysMetricsCpuPowerGet(void);
int buFbrWakeupFiber(int a, int b);
int nlGetMatrix(int a);


int set_event(int a, int b);
int Init_Balloon_Obj(int a, int b);


int ADXT_GetStat(int a);
int ADXT_GetNumSmpl(int a);
int nlArcTan2(float a, float b);


int ADXF_GetFileRange(int a, int b, int *start, int *count);
int syG2FifoIsEmpty(int *r);


typedef void (*Release)(int);

int ADXSTM_Close(int a);
int ADXF_Ocbi(int a, int b);


int abs(int a);
int nlCommonTextureConvertUVnum(int a);



/* prefetch(p): pref @r4, the store queue's flush on a store-queue address */
void prefetch(void *p)
{
    _builtin_prefetch(p);
}



float nlScalor2(float *v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}



void nlPrintSetGarbagedTexture(void)
{
    unsigned int *s;
    unsigned int f;

    s = (unsigned int *)0x0C2A998C;
    f = s[6];
    ((unsigned int *)0x0C2A9974)[3] = ((f & 1) << 31) | ((f & 8) << 27) | (s[2] & 0x38000000)
                                     | ((~f & 4) << 24) | ((f & 16) << 21) | (s[7] >> 3);
}
