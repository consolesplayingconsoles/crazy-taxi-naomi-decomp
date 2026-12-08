/* Straight-line functions with calls and guards (batch gen_bg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
int nlArcTan2(float, float);
extern float _builtin_sqrtf(float);
int nlCalcVector(int, int);
int nlGetMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlUnitMatrix(void);
int GetAng4Mat(int a4);

int GetAng4Mat(int a4)
{
    int stk[3];
    register int t0;
    register float u6;
    register float u4;
    register float u5;
    register int t17;

    t0 = nlGetMatrix(0x0);
    *(unsigned int *)((a4 + 0x4)) = (nlArcTan2(((((struct o20_float *)(t0))->v)), ((((struct o28_float *)(t0))->v))));
    u4 = (((struct o20_float *)(t0))->v);
    u5 = (((struct o28_float *)(t0))->v);
    u6 = (u5 * u5);
    u6 = u6 + u4 * u4;
    *(unsigned int *)((a4 + 0x0)) = (-(nlArcTan2(((((struct o24_float *)(t0))->v)), _builtin_sqrtf(u6))));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(t0); }
    nlUnitMatrix();
    nlRotateAX((-(*(int *)((a4 + 0x0)))));
    nlRotateAY((-(*(int *)((a4 + 0x4)))));
    nlCalcVector(((int)stk + 0), ((int)stk + 0));
    t17 = nlArcTan2((*(float *)(((int)stk + 4))), (*(float *)(((int)stk + 0))));
    *(unsigned int *)((a4 + 0x8)) = t17;
    return t17;
}
