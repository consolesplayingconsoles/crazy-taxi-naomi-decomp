/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
int CalcShadow4Normal(int, int);
int GetCollision2D(int, float);
int Sound_Request(int, int);
int nlRand(void);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlScaleVector(int, int, float);
int nlSubVector3op(int, int, int);
int nlUnitVector(int);
int pedDodgeCheck(int a4, float f4, float f5);

int pedDodgeCheck(int a4, float f4, float f5)
{
    int stk[21];
    register int t156;
    register int t103;
    register float u4;
    register int t51;
    register float u54;
    register int t132;
    register float u80;
    register float u71;
    register float u62;
    register int t26;
    register int t34;
    register int t48;
    register float u49;
    register int t129;
    register int t42;
    register float u140;
    register float u3;
    int t104;
    register float u89;
    register int t6;
    register int t8;
    register int t25;
    int t133;
    register int t33;
    register float u163;
    float s1;

    if (((((struct o50_int *)(a4))->v)) == 2) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)((a4 + 0x40)); }
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)((a4 + 0xC)); }
    }
    u3 = *(float *)0xC22C8BC;
    u4 = 50.0f;
    s1 = _builtin_fabsf(u3);
    u4 = u4 + 15.0f * s1;
    u89 = s1;
    if (!(u4 > f4)) {
    } else {
        t6 = (((struct o50_int *)(a4))->v);
        u80 = s1;
        if (t6 == 2) {
        } else {
            u71 = _builtin_fabsf(f5);
            if (!(20.0f > _builtin_fabsf(f5))) {
            } else {
                t8 = (((struct o50_int *)(a4))->v);
                u62 = _builtin_fabsf(f5);
                if (t8 == 2) {
                } else {
                    nlSubVector3op((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x30), 0xC22C7D8);
                    nlUnitVector((((int)stk + 0) + 0x48));
                    *(unsigned int *)((a4 + 0x20)) = 0x0;
                    (((struct o50_uint *)(a4))->v) = 0x2;
                    Sound_Request((*(int *)((((*(int *)((a4 + 0x24))) << 2) + 0xC19918C))), 0x1);
                    *(unsigned short *)((a4 + 0x1A)) = ((((struct o0_short *)0xC22C854)->v));
                    if (((((struct o4C_int *)(a4))->v)) == 0) {
                        nlPushUnitMatrix();
                        nlRotateAY((int)((float)((((struct o20_short *)0xC22C854)->v)) / (*(float *)0xC22C8BC)));
                        nlCalcVector(0xC22C85C, ((int)stk + 0));
                        nlPopMatrix(0x1);
                        nlOuterProduct((((int)stk + 0) + 0x48), ((int)stk + 0), (((int)stk + 0) + 0x3C));
                        if (((*(float *)(((int)stk + 64))) * (*(float *)0xC22C8BC)) > 0.0f) {
                            t25 = nlRand();
                            t26 = *(int *)0xC158E14;
                            *(unsigned int *)((a4 + 0x28)) = (((int)((int)t25 % (int)(((int)((unsigned int)((int)((unsigned int)t26 + (unsigned int)0x0)) + ((((int)0x0 > (int)t26)) ? 1u : 0u))) >> 1))) << 1);
                            t42 = 0xC000;
                        } else {
                            t33 = nlRand();
                            t34 = *(int *)0xC158E14;
                            *(unsigned int *)((a4 + 0x28)) = ((((int)((int)t33 % (int)(((int)((unsigned int)((int)((unsigned int)t34 + (unsigned int)0x0)) + ((((int)0x0 > (int)t34)) ? 1u : 0u))) >> 1))) << 1) + 0x1);
                            t42 = 0x4000;
                        }
                        (((struct o38_ushort *)(a4))->v) = t42;
                    }
                    t48 = *(int *)((a4 + 0x28));
                    u49 = *(float *)(((t48 << 2) + 0xC199134));
                    t51 = *(int *)(((*(int *)(((t48 << 2) + 0xC158E04))) + 0x0));
                    u54 = (float)t51;
                    if ((int)t51 < 0) {
                        u54 = ((float)t51 + 4.2949673e+09f);
                    }
                    (((struct o3C_float *)(a4))->v) = (u49 / u54);
                    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x40)) = *(struct mv3 *)((a4 + 0xC)); }
                    u62 = (u49 / u54);
                }
                u71 = u62;
            }
            u80 = u71;
        }
        u89 = u80;
    }
    if (((((struct o50_int *)(a4))->v)) == 2) {
        nlPushUnitMatrix();
        nlRotateAY(((unsigned short)((((struct o38_short *)(a4))->v)) + (unsigned short)((((struct o0_short *)0xC22C854)->v))));
        nlCalcPoint(0xC19911C, (a4 + 0x2C));
        nlPopMatrix(0x1);
        nlScaleVector((((int)stk + 0) + 0xC), (a4 + 0x2C), (((((struct o3C_float *)(a4))->v)) * (1.0f + 1.0f)));
        nlAddVector((a4 + 0x40), (((int)stk + 0) + 0xC));
        t103 = GetCollision2D((a4 + 0x40), 16.5f);
        t104 = *(int *)((t103 + 0x1C));
        if ((t104 != -1) && (t104 != 2)) {
            (((struct o44_float *)(a4))->v) = ((((struct o18_float *)(t103))->v));
            (((struct o10_float *)(a4))->v) = ((((struct o18_float *)(t103))->v));
            CalcShadow4Normal((a4 + 0x54), (t103 + 0xC));
        } else {
            (((struct o50_uint *)(a4))->v) = 0x0;
        }
    }
    t156 = 0xC042408;
    u163 = f5;
    if (!(25.0f > f4)) {
    } else {
        t156 = 0xC04240C;
        if (!(35.0f > _builtin_fabsf(f5))) {
        } else {
            if (((((struct o50_int *)(a4))->v)) == 2) {
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)((a4 + 0x40)); }
            } else {
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)((a4 + 0xC)); }
            }
            nlSubVector3op((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x30), 0xC22C7D8);
            nlUnitVector((((int)stk + 0) + 0x48));
            nlScaleVector((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 25.0f);
            t129 = (a4 + 0xC);
            if (((((struct o50_int *)(a4))->v)) == 2) {
                t129 = (a4 + 0x40);
            }
            nlAddVector3op(t129, 0xC22C7D8, (((int)stk + 0) + 0x24));
            t132 = GetCollision2D((((int)stk + 0) + 0x30), 16.5f);
            t133 = *(int *)((t132 + 0x1C));
            if ((t133 != -1) && (t133 != 2)) {
                if (((((struct o50_int *)(a4))->v)) == 2) {
                    t156 = 0x44;
                    u140 = ((((struct o18_float *)(t132))->v));
                } else {
                    t156 = 0x10;
                    u140 = ((((struct o18_float *)(t132))->v));
                }
                *(float *)((a4 + t156)) = u140;
            } else {
                (((struct o50_uint *)(a4))->v) = 0x0;
                t156 = 0x50;
            }
        }
        u163 = _builtin_fabsf(f5);
    }
    return t156;
}
