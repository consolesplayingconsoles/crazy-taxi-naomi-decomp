/* Straight-line functions with calls and guards (batch gen_bn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct oC_float { char p[0xC]; float v; };
int GetAverageAngle(int, int, float);
int FUN_0c05b968(int, float);
int nlArcTan2(float, float);
int Psg_SetPosPtrSet(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlSubVector3op(int, int, int);
float nlUnitVector(int);
float FUN_0c05be98(int a4, int a5);

float FUN_0c05be98(int a4, int a5)
{
    int stk[7];
    register float t1;
    register float u17;
    register float u12;
    register float u7;
    register float u4;
    register int t23;

    nlSubVector3op((((int)stk + 0) + 0x10), a5, (a4 + 0x4));
    *(float *)(((int)stk + 20)) = 0.0f;
    t1 = nlUnitVector((((int)stk + 0) + 0x10));
    u17 = 0.0f;
    if (50.0f > t1) {
    } else {
        u12 = 0.849999964f;
        if (70.5f > t1) {
        } else {
            u7 = 0.875f;
            if (100.0f > t1) {
            } else {
                u4 = 0.924999952f;
                if (125.0f > t1) {
                } else {
                    u4 = ((((struct o0_float *)0xC05C010)->v));
                }
                u7 = u4;
            }
            u12 = u7;
        }
        u17 = u12;
    }
    t23 = nlArcTan2((*(float *)(((int)stk + 16))), (*(float *)(((int)stk + 24))));
    *(unsigned int *)(((int)stk + 0)) = t23;
    *(unsigned int *)((a4 + 0x10)) = (short)(GetAverageAngle((*(int *)((a4 + 0x10))), t23, u17));
    if (((((struct oC_float *)0xC05C010)->v)) > ((((struct o11C_float *)(a4))->v))) {
        FUN_0c05b968(a4, (((((struct o11C_float *)(a4))->v)) + ((((struct o10_float *)0xC05C010)->v))));
    }
    nlPushUnitMatrix();
    nlRotateAY(((*(int *)((a4 + 0x10))) + 0x8000));
    nlCalcVector(0xC1581C0, (((int)stk + 0) + 0x10));
    nlGetAverageVector((a4 + 0x4), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), 1.0f, ((((struct o11C_float *)(a4))->v)));
    Psg_SetPosPtrSet(a4, (((int)stk + 0) + 0x4));
    nlPopMatrix(0x1);
    return t1;
}
