/* Straight-line functions with calls and guards (batch gen_bi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
extern int nd_SprPut();
int Sound_Request(int, int);
int nlObjPutUseViewMatrix(int);
int ResetFadeColor(void);
int camRestore(void);
int colliNodeAlloc(void);
int nlGetAverageVector(int, int, int, float, float);
float nlLength(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlSubVector3op(int, int, int);
int FUN_0c0415d2(void);
int FUN_0c048ae4(int a4);
int SetColliObj(int a4, int a5);
int camGetOnReturn(void);

int FUN_0c0415d2(void)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = nlLength(0xCB835C0, 0xC22D790);
    if (((((struct o0_float *)0xC041738)->v)) > u0) {
        nlObjPutUseViewMatrix((*(int *)(((((((struct o4_int *)0xC2A3F40)->v)) << 2) + 0xC198648))));
        t0 = (((struct o8_int *)0xC2A3F40)->v);
        if (((((struct o14_float *)0xC041738)->v)) > u0) {
            if (t0 == 0) {
                (((struct o8_uint *)0xC2A3F40)->v) = 0x1;
                Sound_Request(0x100CA9, 0x0);
            }
        } else {
            if (t0 == 1) {
                (((struct o8_uint *)0xC2A3F40)->v) = 0x0;
                Sound_Request(0x110CA9, 0x0);
            }
        }
    }
    t0 = (int)((int)(((((struct o0_int *)0xC2A3F40)->v)) + 0x1) % (int)0x2);
    (((struct o0_uint *)0xC2A3F40)->v) = t0;
    t1 = t0;
    if (t0 == 1) {
        t0 = (int)((int)(((((struct o4_int *)0xC2A3F40)->v)) + 0x1) % (int)(*(int *)0xC1471D0));
        (((struct o4_uint *)0xC2A3F40)->v) = t0;
        return t0;
    }
    return t1;
}

int FUN_0c048ae4(int a4)
{
    register int t0;
    register float u0;

    nlObjPutSetFadeColor(1.0f, ((((struct o0_float *)0xC048BD0)->v)), 0.0f);
    (((struct o0_float *)0xC2A5434)->v) = 1.0f;
    (((struct o4_float *)0xC2A5434)->v) = 1.0f;
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    (((struct o24_uint *)0xC2A5434)->v) = 0x200A;
    t0 = ((int (*)(int, int, float, float))(nd_SprPut))(0xC2A5424, 0x12B, ((((struct o10_float *)0xC048BD0)->v)), ((((struct oC_float *)0xC048BD0)->v)));
    t0 = ((int (*)(int, int, float, float))(nd_SprPut))(0xC2A5424, 0x12C, ((((struct o18_float *)0xC048BD0)->v)), ((((struct o14_float *)0xC048BD0)->v)));
    t0 = ((int (*)(int, int, float, float))(nd_SprPut))(0xC2A5424, 0x12A, ((((struct o20_float *)0xC048BD0)->v)), ((((struct o1C_float *)0xC048BD0)->v)));
    u0 = (((struct o24_float *)0xC048BD0)->v);
    (((struct o0_float *)0xC2A5434)->v) = u0;
    (((struct o4_float *)0xC2A5434)->v) = u0;
    (((struct o24_uint *)0xC2A5434)->v) = 0x2005;
    t0 = ((int (*)(int, int, int, int, int, float, float))(nd_SprPut))(0xC2A5424, (*(int *)(((a4 << 2) + 0xC14C508))), 0x0, 0x0, a4, ((((struct o2C_float *)0xC048BD0)->v)), ((((struct o28_float *)0xC048BD0)->v)));
    return ResetFadeColor();
}

int SetColliObj(int a4, int a5)
{
    register int t0;
    register int t12;

    t0 = colliNodeAlloc();
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        (((struct o18_float *)(a4))->v) = (*(float *)0xC02FAE8);
        *(unsigned int *)((a4 + 0x24)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        return 0x0;
    } else {
        if ((*(int *)((0xC28950C + (a5 << 2)))) == 0) {
            *(unsigned int *)((0xC28950C + (a5 << 2))) = t0;
            *(unsigned int *)(((0xC2894C0 + (a5 << 2)) + 0x0)) = t0;
            *(unsigned int *)((t0 + 0xC)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
        } else {
            *(unsigned int *)((t0 + 0x8)) = (*(int *)((((a5 << 2) + 0xC28950C) + 0x0)));
            *(unsigned int *)((t0 + 0xC)) = 0x0;
            *(unsigned int *)(((*(int *)((((a5 << 2) + 0xC28950C) + 0x0))) + 0xC)) = t0;
            *(unsigned int *)((((a5 << 2) + 0xC28950C) + 0x0)) = t0;
        }
        *(unsigned int *)((t0 + 0x0)) = a4;
        *(unsigned int *)((t0 + 0x4)) = a5;
        *(unsigned int *)((a4 + 0x2C)) = t0;
        *(unsigned int *)((a4 + 0x24)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        *(unsigned int *)(((a5 << 2) + 0xC289558)) = ((*(int *)(((a5 << 2) + 0xC289558))) + 0x1);
        *(unsigned int *)0xC2895A4 = ((*(int *)0xC2895A4) + 0x1);
        return 0x1;
    }
    return t12;
}

int camGetOnReturn(void)
{
    int stk[9];
    register int t1;
    register int t15;
    register float u4;
    register int t10;

    t1 = *(signed char *)(((*(int *)0xC2A785C) + 0x149));
    t15 = t1;
    if ((t1 & 128) == 0) {
        SetCameraMode(0x1);
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7864, 0xC22D790);
        u4 = *(float *)0xC0507B8;
        nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 1.0f, u4);
        camSetEye((((int)stk + 0) + 0xC), 0x1);
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7870, 0xC22D79C);
        nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x18), ((int)stk + 0), 1.0f, u4);
        camSetTarget(((int)stk + 0), 0x1);
        t10 = *(int *)0xC2A78A0;
        t15 = t10;
        if ((t10 & 1) == 0) {
            return (camRestore());
        }
    }
    return t15;
}
