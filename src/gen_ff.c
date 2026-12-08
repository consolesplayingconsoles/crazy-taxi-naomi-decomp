/* Straight-line functions with calls and guards (batch gen_ff): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o86_short { char p[0x86]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c03634c(int, int);
extern int FUN_0c03672c();
int FUN_0c036806(int, int, float);
int FUN_0c03bc04(int);
int getNearLineIndex(int, int, int, int, int);
int nlCalcPoint(int, int);
int nlObjPutMvInit(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAY(int);
int nlTranslateV(int);
int trafficControl(int a4);

int trafficControl(int a4)
{
    int stk[9];
    register int t35;
    register int t39;
    register float u33;
    register int t5;
    register int t4;
    register int t44;
    register int t48;
    int t14;
    int t30;

    if (a4 != 0) {
        if ((*(int *)0xC29FAAC) != 0) {
            *(unsigned int *)0xC29FAAC = ((*(int *)0xC29FAAC) - 1);
        }
        t4 = ((int (*)(int))(FUN_0c03672c))(0x1);
        t5 = FUN_0c03bc04(0x2);
        if (t5 == 1) {
            FUN_0c036806(0x1, 0xC29FA6C, ((((struct o0_float *)0xC29FA50)->v)));
        }
        FUN_0c03634c(0x1, 0xC29FA6C);
        (((struct o28_uint *)0xC29FA50)->v) = ((((struct o60_int *)(((((struct o18_int *)0xC29FA50)->v))))->v));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 4) + 0x4)) = *(struct mv3 *)(0xC0A1EB8); }
        if (((*(int *)0xC288B60) == 1) && (t14 = *(int *)0xC2A1EB0, t14 == 0)) {
            *(float *)(((int)stk + 16)) = (((((struct o0_float *)0xC29FA50)->v)) + (*(float *)0xC036708));
        }
        nlPushMatrix(0x0);
        nlTranslateV((((((struct o18_int *)0xC29FA50)->v)) + 0x78));
        nlRotateAY((unsigned short)((((struct o86_short *)(((((struct o18_int *)0xC29FA50)->v))))->v)));
        nlCalcPoint((((int)stk + 4) + 0x4), 0xC29FA6C);
        return (nlPopMatrix(0x1));
    } else {
        (((struct o4_uint *)0xC29FA50)->v) = 0x0;
        (((struct o8_uint *)0xC29FA50)->v) = 0x0;
        (((struct oC_uint *)0xC29FA50)->v) = 0x0;
        *(unsigned int *)0xC2A1634 = 0x4;
        *(unsigned int *)0xC29FAAC = 0x0;
        u33 = 1700.0f;
        if (((*(int *)0xC288B60) == 1) && (t30 = *(int *)0xC2A1EB0, t30 == 0)) {
            u33 = 1200.0f;
        }
        (((struct o0_float *)0xC29FA50)->v) = u33;
        (((struct o18_uint *)0xC29FA50)->v) = 0xC22C760;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC29FA6C) = *(struct mv3 *)(0xC22C7D8); }
        (((struct o28_uint *)0xC29FA50)->v) = 0x0;
        (((struct o60_uint *)(((((struct o18_int *)0xC29FA50)->v))))->v) = 0x0;
        t35 = *(signed char *)0xC288C10;
        (((struct o10_uint *)0xC29FA50)->v) = (*(int *)((((((t35 << 1) + t35) << 2) + 0xC14640C) + 0x0)));
        (((struct o14_uint *)0xC29FA50)->v) = (*(int *)((((((t35 << 1) + t35) << 2) + 0xC14640C) + 0x4)));
        t39 = (((struct o18_int *)0xC29FA50)->v);
        *(unsigned int *)(((int)stk + 4)) = t39;
        *(int *)((int)stk + 0) = (t39 + 0x78);
        getNearLineIndex(0x0, ((((struct o10_int *)0xC29FA50)->v)), ((((struct o14_int *)0xC29FA50)->v)), ((*(int *)(((int)stk + 4))) + 0x60), (t39 + 0x78));
        t44 = ((int (*)(int))(FUN_0c03672c))(0x0);
        FUN_0c036806(0x0, 0x0, 0.0f);
        FUN_0c03634c(0x0, 0xC29FA6C);
        return (nlObjPutMvInit(0x50));
    }
    return t48;
}
