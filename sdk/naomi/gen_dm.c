/* Straight-line functions with calls and guards (batch gen_dm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
float nlCos(int);
float nlSin(int);
int nlArcTan(float);
int nlMultiMatrix(int);
float nlTan(int);
int nlPerspective(int a4, float f4, float f5, float f6);

int nlPerspective(int a4, float f4, float f5, float f6)
{
    int stk[20];
    register float t1;
    register float u10;
    register float u11;
    register float u12;
    register float u16;
    register float t17;
    register float t19;
    register float t20;
    register float t21;
    register int t2;
    register float t4;
    register float u6;
    register float u7;
    register float t14;
    register float u25;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t1 = nlTan((a4 >> 1));
    t2 = nlArcTan((f4 / (1.0f / t1)));
    *(float *)(((int)stk + 8)) = (1.0f / (nlCos(t2)));
    t4 = nlCos((a4 >> 1));
    *(float *)(((int)stk + 12)) = ((1.0f / t1) / f4);
    u6 = ((1.0f / t1) * (1.0f / t4));
    u7 = (((1.0f / t1) / f4) * (*(float *)(((int)stk + 8))));
    (((struct o0_float *)0xC1AF9E0)->v) = (u7 * 0.5f);
    (((struct o4_float *)0xC1AF9E0)->v) = (u6 * 0.5f);
    (((struct o0_float *)0xC2ADCF0)->v) = (((((struct oC_float *)0xC1AF9E0)->v)) * ((((struct o0_float *)0xC1AF9E0)->v)));
    u10 = (((struct o10_float *)0xC1AF9E0)->v);
    u11 = (((struct o4_float *)0xC1AF9E0)->v);
    (((struct o4_float *)0xC2ADCF0)->v) = (u10 * u11);
    u12 = (((struct o0_float *)0xC2ADCF0)->v);
    if (u12 > (u10 * u11)) {
        (((struct o8_float *)0xC1AF9E0)->v) = u12;
    } else {
        (((struct o8_float *)0xC1AF9E0)->v) = (u10 * u11);
    }
    t14 = nlTan((a4 >> 1));
    *(float *)(((int)stk + 4)) = (float)(nlArcTan((t14 * f4)));
    (((struct o14_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o4_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o30_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o20_float *)0xC2ADCB0)->v) = 0.0f;
    u16 = *(float *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = (int)u16;
    t17 = nlCos((int)u16);
    (((struct o0_float *)0xC2ADCB0)->v) = t17;
    (((struct o10_float *)0xC2ADCB0)->v) = (-t17);
    t19 = nlSin((*(int *)(((int)stk + 0))));
    (((struct o18_float *)0xC2ADCB0)->v) = t19;
    (((struct o8_float *)0xC2ADCB0)->v) = t19;
    t20 = nlCos((a4 >> 1));
    (((struct o24_float *)0xC2ADCB0)->v) = t20;
    (((struct o34_float *)0xC2ADCB0)->v) = (-t20);
    t21 = nlSin((a4 >> 1));
    (((struct o38_float *)0xC2ADCB0)->v) = t21;
    (((struct o28_float *)0xC2ADCB0)->v) = t21;
    (((struct o1C_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct oC_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o3C_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o2C_float *)0xC2ADCB0)->v) = 0.0f;
    *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 12)));
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = (1.0f / t1);
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = ((f5 + f6) / (f5 - f6));
    *(float *)(((int)stk + 60)) = ((((struct o0_float *)0xC064FD4)->v));
    *(float *)(((int)stk + 64)) = 0.0f;
    *(float *)(((int)stk + 68)) = 0.0f;
    u25 = (f5 * f6);
    *(float *)(((int)stk + 72)) = ((u25 * ((((struct o4_float *)0xC064FD4)->v))) / (f5 - f6));
    *(float *)(((int)stk + 76)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f5;
    (((struct o4_float *)0xC1FDEDC)->v) = f6;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f5);
    (((struct o18_float *)0xC2AD9B4)->v) = f5;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f5);
    (((struct o1C_float *)0xC2AD9B4)->v) = f6;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f5);
    return (nlMultiMatrix((((int)stk + 0) + 0x10)));
}
