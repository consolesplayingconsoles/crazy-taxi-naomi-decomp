/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o54_uint { char p[0x54]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
int CheckClipping(int, float);
int FUN_0c05dab0(int, int);
int FUN_0c05dc3c(int, int);
int GetRotVec(int);
int KillColliObj(int);
int MultiRot4Vec(int);
int SetColliObj(int, int);
int breathPut(int);
int nlGetPushedMatrix(int);
int nlGetTranslate(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlTranslateV(int);
int set_event(int, int);
int FUN_0c0340cc(int a4);
int FUN_0c033f9e(int a4);
int breathExecOne(int a4, int a5);

int FUN_0c0340cc(int a4)
{
    int stk[4];
    register int t6;
    register int t8;
    register int t7;
    register int t12;
    register int t14;
    register int t11;
    register int t26;
    register int t15;
    register int t30;
    register int t5;

    if ((*(int *)((a4 + 0x20))) == 0) {
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)(0xC09A668); }
        nlPushUnitMatrix();
        nlTranslateV(a4);
        MultiRot4Vec((a4 + 0x30));
        nlPushMatrix(0x0);
        *(unsigned int *)(((int)stk + 0)) = 0xC16EAFC;
        t6 = t5;
        t7 = 0x0;
        for (;;) {
            if ((int)t7 >= (int)(*(int *)(((((int)stk + 0) + 0x4) + (((((struct o6C_int *)(a4))->v)) << 2))))) {
                break;
            }
            t6 = 0x84;
            t11 = set_event(t6, 0xC033E08);
            t6 = t11;
            if (t11 != 0) {
                t8 = t6;
                t8 = (t8 + 0x14);
                t12 = a4;
                t14 = t8;
                for (;;) { t15 = *(int *)t12; t12 = (t12 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t12) break; *(unsigned int *)t14 = t15; t14 = (t14 + 4); }
                t6 = 0x0;
                nlGetPushedMatrix(t6);
                t6 = ((((struct o6C_int *)(a4))->v));
                t6 = (t6 << 2);
                t6 = (t6 << 2);
                t6 = (t6 << 2);
                t6 = (t6 << 1);
                t6 = (t6 + 0xC16EB28);
                t6 = (t6 + ((t7 << 2) << 2));
                nlTranslateV(t6);
                t6 = t8;
                nlGetTranslate(t6);
                (((struct o54_uint *)(t8))->v) = 0xC16E87C;
                (((struct o64_uint *)(t8))->v) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0)));
                t6 = t8;
                SetColliObj(t6, 0xF);
            } else {
                t26 = t6;
            }
            t7 = (t7 + 0x1);
            t6 = t26;
        }
        nlPopMatrix(0x2);
        KillColliObj(a4);
        (((struct o68_uint *)(a4))->v) = 0xFFFFFFFE;
        return 0x68;
    }
    return t30;
}

int FUN_0c033f9e(int a4)
{
    int stk[2];
    register int t11;
    register int t10;
    register int t13;
    register int t3;
    register int t9;
    register int t15;
    register int t12;
    register int t16;
    register int t44;

    if ((*(int *)((a4 + 0x20))) == 0) {
    } else {
        t3 = 0x8;
        if ((int)((((struct o6C_int *)(a4))->v)) < (int)0x3) {
            t3 = 0x3;
        }
        nlPushUnitMatrix();
        nlTranslateV(a4);
        MultiRot4Vec((a4 + 0x30));
        nlPushMatrix(0x0);
        *(unsigned int *)(((int)stk + 0)) = 0xC16E6A8;
        *(unsigned int *)(((int)stk + 4)) = 0xC16EAC8;
        if ((int)t3 > 0) {
            t9 = 0x0;
            t10 = 0x0;
            for (;;) {
                t12 = set_event(0x84, 0xC033E08);
                if (t12 != 0) {
                    t11 = t12;
                    t11 = (t11 + 0x14);
                    t13 = a4;
                    t15 = t11;
                    for (;;) { t16 = *(int *)t13; t13 = (t13 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t13) break; *(unsigned int *)t15 = t16; t15 = (t15 + 4); }
                    nlGetPushedMatrix(0x0);
                    nlTranslateV(((((((((((struct o6C_int *)(a4))->v)) << 2) << 2) << 2) << 1) + 0xC16EB28) + t10));
                    nlRotateAY((*(int *)((((((((((((struct o6C_int *)(a4))->v)) << 2) << 2) << 2) << 1) + 0xC16EB28) + t10) + 0xC))));
                    nlGetTranslate(t11);
                    GetRotVec((t11 + 0x30));
                    (((struct o54_uint *)(t11))->v) = (*(int *)(((int)stk + 0)));
                    (((struct o64_uint *)(t11))->v) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0)));
                    SetColliObj(t11, 0xF);
                }
                t9 = (t9 + 0x1);
                t10 = (t10 + 0x10);
                if ((int)t9 >= (int)t3) {
                    break;
                }
            }
        }
        nlPopMatrix(0x2);
        KillColliObj(a4);
        (((struct o68_uint *)(a4))->v) = 0xFFFFFFFE;
        return 0x68;
    }
    return t44;
}

int breathExecOne(int a4, int a5)
{
    register int t1;

    t1 = CheckClipping(a4, (*(float *)0xC05DEB4));
    if (t1 != 0) {
        FUN_0c05dab0(a4, a5);
        FUN_0c05dc3c(a4, a5);
        return breathPut(a4);
    }
    return t1;
}
