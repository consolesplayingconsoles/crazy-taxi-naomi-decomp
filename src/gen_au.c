/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o140_int { char p[0x140]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int CheckClipping(int, float);
int pfSetFont(int, Stk2);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int FUN_0c02df9c(void);
int humanDraw(int, int, int, int);
int ResetFadeColor(void);
extern float nlLength();
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAY(int);
int nlTranslateV(int);
int pfPuts(int);
float HesLate(void);
int Put_Adv_Rating(void);
float FUN_0c023be8(float f4, float f5);

float HesLate(void)
{
    int stk[3];
    register int t30;
    register float u0;
    register float t4;
    register int t5;
    register float t38;
    register float u48;
    register int t22;
    register float u19;
    register int t31;
    int t32;

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC158D7C); }
    u0 = (((struct o0_float *)0xC05DA70)->v);
    if (((*(int *)0xC1A9E68) & 1) == 0) {
        if (((*(signed char *)0xC2A7507) & 2) != 0) {
            t4 = ((float (*)(int, int, Stk3))(nlLength))(((int)stk + 0), 0xC22D790, *(Stk3 *)(((int)stk + 0)));
            if (u0 > t4) {
                t5 = *(int *)0xC2A7500;
                *(unsigned int *)0xC1AA300 = t5;
                if (((((struct o140_int *)(t5))->v)) == 15) {
                    *(unsigned int *)0xC1A9E68 = ((*(int *)0xC1A9E68) | 0x1);
                }
            }
            u19 = t4;
        }
        u48 = u19;
    } else {
        t22 = CheckClipping(((int)stk + 0), ((((struct o1C_float *)0xC05DA70)->v)));
        if (t22 != 0) {
            nlPushMatrix(0x0);
            nlTranslateV(((int)stk + 0));
            nlRotateAY(0xD680);
            humanDraw(0xD98F850, 0x16, 0x0, 0x0);
            nlPopMatrix(0x1);
        }
        t30 = *(int *)0xC1AA300;
        if ((t30 != 0) && ((t31 = *(int *)((t30 + 0x20)), t31 == 4) && (t32 = *(int *)((t30 + 0x24)), t32 == 3))) {
            *(unsigned int *)0xC1A9E68 = ((*(int *)0xC1A9E68) & 0xFFFFFFFE);
            *(unsigned int *)0xC1AA300 = 0x0;
        }
        t38 = ((float (*)(int, int))(nlLength))(((int)stk + 0), 0xC22D790);
        if (t38 > u0) {
            *(unsigned int *)0xC1A9E68 = ((*(int *)0xC1A9E68) & 0xFFFFFFFE);
            *(unsigned int *)0xC1AA300 = 0x0;
        }
        u48 = t38;
    }
    return u48;
}

int Put_Adv_Rating(void)
{
    int stk[2];

    *(unsigned char *)((((int)stk + 0) + 0x0)) = (*(signed char *)0xC14C39E);
    *(unsigned char *)((((int)stk + 0) + 0x1)) = (*(signed char *)0xC14C39F);
    *(unsigned char *)((((int)stk + 0) + 0x2)) = (*(signed char *)0xC14C3A0);
    *(unsigned char *)((((int)stk + 0) + 0x3)) = (*(signed char *)0xC14C3A1);
    *(unsigned char *)((((int)stk + 0) + 0x4)) = (*(signed char *)0xC14C3A2);
    *(unsigned char *)((((int)stk + 0) + 0x5)) = (*(signed char *)0xC14C3A3);
    pfSetFont(0x1, *(Stk2 *)(((int)stk + 0)));
    pfColor(0xFF00FF00, 0xFF00FF00, 0xFF00FF00, 0xFF00FF00);
    pfSize(1.0f, 1.0f);
    pfLocate(((((struct o0_float *)0xC2A6D7C)->v)), 70.0f);
    pfPuts(0xC14C32C);
    pfSize(1.0f, 1.0f);
    pfLocate(((((struct o4_float *)0xC2A6D7C)->v)), 200.0f);
    pfPuts(0xC14C348);
    pfSize(1.5f, 1.5f);
    pfLocate(((((struct o8_float *)0xC2A6D7C)->v)), 250.0f);
    pfPuts(0xC14C360);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate(239.0f, 386.0f);
    FUN_0c02df9c();
    nlObjPutSetFadeColor(0.0f, 0.0f, 1.0f);
    return (ResetFadeColor());
}

float FUN_0c023be8(float f4, float f5)
{
    register float u0;
    register float u2;
    register float u1;
    register float u4;
    register int t0;
    register float u3;
    float s1;
    float s2;

    if (!(f5 > f4)) {
        t0 = 0;
        if (f4 != 0.0f) {
            u0 = _builtin_fabsf(((f4 - f5) / f4));
            u1 = f4;
            u2 = _builtin_fabsf(((f4 - f5) / f4));
            s1 = _builtin_fabsf(f4);
            if (80.0f > s1) {
                u0 = 75.0f;
                u1 = _builtin_fabsf((f4 / 75.0f));
                u2 = (_builtin_fabsf(((f4 - f5) / f4)) * _builtin_fabsf((f4 / 75.0f)));
            }
            s1;
            u0 = u2;
            t0 = ((80.0f > s1));
        } else {
            u1 = f5;
            u2 = 0.0f;
            if (f5 != 0.0f) {
                u1 = _builtin_fabsf((f5 / 75.0f));
                u2 = (_builtin_fabsf((f5 / 75.0f)) * 1.0f);
            }
            u0 = u2;
            t0 = ((f5 == 0.0f));
        }
        u1 = u0;
    } else {
        t0 = 0;
        if (f5 != 0.0f) {
            u0 = _builtin_fabsf(((f5 - f4) / f5));
            u2 = f5;
            u3 = _builtin_fabsf(((f5 - f4) / f5));
            s2 = _builtin_fabsf(f5);
            if (80.0f > s2) {
                u4 = *(float *)0xC023D68;
                u0 = u4;
                u2 = _builtin_fabsf((f5 / u4));
                u3 = (_builtin_fabsf(((f5 - f4) / f5)) * _builtin_fabsf((f5 / u4)));
            }
            s2;
            u0 = u3;
            t0 = ((80.0f > s2));
        } else {
            u2 = f4;
            u3 = 0.0f;
            if (f4 == 0.0f) {
            } else {
                u4 = *(float *)0xC023D68;
                u2 = _builtin_fabsf((f4 / u4));
                u3 = (_builtin_fabsf((f4 / u4)) * 1.0f);
            }
            u0 = u3;
            t0 = ((f4 == 0.0f));
        }
        u1 = u0;
    }
    u0 = u1;
    if (u1 > 1.0f) {
        u0 = 1.0f;
    }
    return u0;
}
