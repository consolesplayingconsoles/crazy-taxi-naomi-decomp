/* Library code: C that behaves like this game's own bytes. */
extern int ExecBubble();
extern int Exec_ProposalWalker();
/* Small functions, batch c. */

int nlCalcPoint4(int a, float *out);
int nlProjectScreen3D(int a, float *out);
int SetSpark(int a, int b, int c);
int ndPuru2Start(int a, int b, int c);
int syG2AicaFifoIsEmpty(int *r);

typedef struct {
    int w[19];
} Words19;

typedef struct {
    int w[36];
} Words36;

int set_event(int a, int b);
int Init_ProposalWalker(int a, int b);


int mwRnaLockCs(int *r);
int mwlRnaExecSvrHndl(char *p);
int mwRnaUnlockCs(int *r);


float nlRandom(void);


typedef struct {
    int a;
    int b;
    int c;
} Vec12c;



int CheckClipping(int a, float x)
{
    float f[4];
    float s;

    f[0] = x;
    nlProjectScreen3D(a, &f[1]);
    s = f[1] < 0.0f ? -f[1] : f[1];
    return (x * *(float *)0x0C1A9C18 - f[3]) > s * *(float *)0x0C1A9C1C;
}



float carSpeedGripScale(float x)
{
    float t;

    t = x * 0.00599999912f;
    if (!(t > 100.0f)) {
        return 1.0f + 0.00199999986f * t;
    }
    if (!(t > 170.0f)) {
        return 1.19999993f + 0.00714285672f * (t + -100.0f);
    }
    return 1.69999993f + 0.00142857130f * (t + -170.0f);
}
