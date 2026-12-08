/* Library code: C that behaves like this game's own bytes. */
extern int Exec_Balloon_Event();
/* Single functions between proven ones: empty bodies, constants and one-line stores. */

extern int g_0c14a644;

typedef struct {
    int a;
    int b;
    int c;
} Triple;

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




float usedCpuPowerCheck(void)
{
    float now;
    float prev;

    now = (float)nlSysMetricsCpuPowerGet();
    prev = *(float *)0x0C17FF64;
    *(float *)0x0C17FF64 = now;
    return (now - prev) / 150.0f;
}



void GetRotVec(Triple *p)
{
    int m;

    m = nlGetMatrix(0);
    p[0] = *(Triple *)(m + 32);
    p[1] = *(Triple *)(m + 16);
}



int getGoiToolSelect(int *out)
{
    int v;
    int count;
    int limit;
    int low;

    v = *(int *)0x0C2A1EC0;
    count = 0;
    limit = (out != 0 ? *out : 0) - 1;
    for (;;) {
        low = v & 31;
        if ((v & 32) == 0) {
            break;
        }
        if (count == limit) {
            break;
        }
        count++;
        if (count >= 5) {
            break;
        }
        v >>= 6;
    }
    if (out != 0) {
        count++;
        *out = count;
    }
    return low;
}


int convergeRot(int a, int b, float k)
{
    int x;
    int y;
    int d;

    x = (unsigned short)a;
    y = (unsigned short)b;
    if (abs(y - x) < 0x8000) {
        d = y - x;
    } else if (y > x) {
        d = 0xFFFF0000 + (y - x);
    } else {
        d = 0x10000 + (y - x);
    }
    return (int)((float)d * k);
}
