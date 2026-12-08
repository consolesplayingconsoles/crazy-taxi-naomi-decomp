/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c07e3d2(int);
int kmiStartRenderTextureEntry(int, int, int, int);
int FUN_0c0810c8(int);
int FUN_0c08835c(int, int, int);
int FUN_0c10aa20(void);
int FUN_0c10aa80(int);
int FUN_0c10ab6c(int, int, int);
int kmSetPixelClipping(int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister_0c08ada4(int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int FUN_0c10acec(int a4, int a5, int a6);
int FUN_0c07f4c6(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_0c082638(int a4, float f4, float f5, float f6, float f7, float f8);

int FUN_0c10acec(int a4, int a5, int a6)
{

    int R4;
    register int v0_4;
    register int v0_1;
    register int v0_0;
    register int v0_7;
    register int v0_6;
    register int v0_5;
    register int v0_3;
    register int R8;
    register int v0_2;
    R4 = a4;
    v0_5 = a5;
    v0_4 = a6;
    v0_0 = R8;
    v0_3 = *(int *)((R4 + 0x0));
    v0_1 = *(int *)((v0_4 + 0x0));
    v0_0 = (v0_3);
    v0_1 = (v0_1);
    R8 = (R4);
    v0_2 = (v0_5);
    if ((v0_3 != 0)) goto L_C08852C;
    L_C088772:;
    v0_0 = (0x0);
    L_C088774:;
    return v0_0;
    L_C08852C:;
    if ((v0_1 != 0)) goto L_C088534;
    goto L_C088772;
    L_C088534:;
    v0_3 = (0x0);
    L_C088536:;
    v0_4 = *(short *)((v0_1 + 0x0));
    v0_5 = (v0_3);
    R4 = ((unsigned short)v0_4);
    if (((0x20 & (unsigned short)v0_4) != 0)) goto L_C088560;
    if (((0x40 & R4) != 0)) goto L_C088560;
    if (((0x2 & R4) != 0)) goto L_C088562;
    if (((0x80 & R4) != 0)) goto L_C088560;
    if (((0x2 & R4) != 0)) goto L_C088562;
    if (((0x100 & R4) == 0)) goto L_C088562;
    L_C088560:;
    v0_5 = (0x1);
    L_C088562:;
    v0_4 = *(short *)((v0_1 + 0x0));
    R4 = ((unsigned short)v0_4);
    if (((0x200 & (unsigned short)v0_4) != 0)) goto L_C08858A;
    if (((0x400 & R4) != 0)) goto L_C08858A;
    if (((0x2 & R4) != 0)) goto L_C08858C;
    if (((0x800 & R4) != 0)) goto L_C08858A;
    if (((0x2 & R4) != 0)) goto L_C08858C;
    if (((0x1000 & R4) == 0)) goto L_C08858C;
    L_C08858A:;
    v0_5 = (0x2);
    L_C08858C:;
    if ((v0_5 != 0)) goto L_C088594;
    if ((v0_0 == 0)) goto L_C088772;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) >= (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C088748;
    L_C08873A:;
    v0_4 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_4);
    if ((v0_4 == 0)) goto L_C088772;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) < (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C08873A;
    L_C088748:;
    if ((v0_0 == 0)) goto L_C088772;
    if ((v0_1 == 0)) goto L_C088772;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) <= (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C088766;
    L_C088758:;
    v0_4 = *(int *)((v0_1 + 0x8));
    v0_1 = (v0_4);
    if ((v0_4 == 0)) goto L_C088772;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) > (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C088758;
    L_C088766:;
    if ((v0_1 == 0)) goto L_C088772;
    L_C08876A:;
    if ((v0_0 == 0)) goto L_C088772;
    goto L_C088536;
    L_C088594:;
    v0_4 = ((*(int *)((v0_0 + 0xC))) + (*(int *)((v0_0 + 0x10)))) == (*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C0885A4;
    L_C08870C:;
    if ((v0_1 == 0)) goto L_C088726;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) <= (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C088726;
    L_C088718:;
    v0_4 = *(int *)((v0_1 + 0x8));
    v0_1 = (v0_4);
    if ((v0_4 == 0)) goto L_C088726;
    v0_4 = (int)(*(int *)((v0_0 + 0xC))) > (int)(*(int *)((v0_1 + 0xC)));
    if (v0_4) goto L_C088718;
    L_C088726:;
    if ((v0_1 != 0)) goto L_C08876A;
    goto L_C088772;
    L_C0885A4:;
    v0_4 = ((int)((int)(*(int *)((v0_0 + 0xC))) % (int)0x20)) == 0;
    if (v0_4) goto L_C088616;
    v0_4 = FUN_0c10aa20();
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_C0885E0;
    v0_0 = (0x3);
    goto L_C088774;
    L_C0885E0:;
    *(unsigned int *)((v0_6 + 0xC)) = (*(int *)((v0_0 + 0xC)));
    *(unsigned int *)((v0_0 + 0xC)) = (((*(int *)((v0_0 + 0xC))) + 0x1F) & 0xFFFFFFE0);
    v0_4 = *(int *)((v0_0 + 0xC));
    v0_7 = *(int *)((v0_6 + 0xC));
    *(unsigned int *)((v0_6 + 0x10)) = (v0_4 - v0_7);
    *(unsigned int *)((v0_0 + 0x10)) = ((*(int *)((v0_0 + 0x10))) - (v0_4 - v0_7));
    v0_7 = *(int *)((v0_0 + 0x4));
    v0_4 = (v0_7);
    if ((v0_7 != 0)) goto L_C088610;
    kmytex_FBEnQueueTop(R8, v0_2, v0_6);
    L_C088616:;
    FUN_0c10ab6c((*(int *)((v0_0 + 0xC))), (*(int *)((v0_1 + 0xC))), (*(int *)((v0_1 + 0x10))));
    v0_4 = *(int *)((v0_1 + 0xC));
    v0_6 = *(int *)((v0_0 + 0xC));
    *(unsigned int *)((v0_1 + 0xC)) = v0_6;
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) + (*(int *)((v0_1 + 0x10))));
    v0_6 = ((v0_4 - v0_6));
    if ((v0_5 != 1)) goto L_C08863E;
    *(unsigned int *)(((*(int *)((v0_1 + 0x14))) + 0x1C)) = (*(int *)((v0_1 + 0xC)));
    L_C0886E6:;
    v0_4 = *(int *)((v0_0 + 0x8));
    v0_6 = (v0_4);
    if ((v0_4 == 0)) goto L_C08870C;
    v0_4 = ((*(int *)((v0_0 + 0xC))) + (*(int *)((v0_0 + 0x10)))) != (*(int *)((v0_6 + 0xC)));
    if (v0_4) goto L_C08870C;
    *(unsigned int *)((v0_0 + 0x10)) = ((*(int *)((v0_0 + 0x10))) + (*(int *)((v0_6 + 0x10))));
    FUN_0c08835c(R8, v0_2, v0_6);
    FUN_0c10aa80(v0_6);
    goto L_C08870C;
    L_C08863E:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x14))) + 0x8)) = (*(int *)((v0_1 + 0xC)));
    R4 = (v0_3);
    v0_5 = (v0_3);
    v0_4 = (v0_3);
    v0_6 = ((((unsigned int)v0_6 >> 2) << 2));
    L_C088650:;
    v0_7 = (*(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + v0_5) + 0x0))) == 0;
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_C088670;
    v0_7 = *(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + R4) + 0x0));
    *(unsigned int *)((v0_7 + 0x1C)) = ((*(int *)((v0_7 + 0x1C))) - v0_6);
    L_C088670:;
    v0_7 = (*(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + (v0_5 + 0x4)) + 0x0))) == 0;
    R4 = ((R4 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    if (v0_7) goto L_C088692;
    v0_7 = *(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + R4) + 0x0));
    *(unsigned int *)((v0_7 + 0x1C)) = ((*(int *)((v0_7 + 0x1C))) - v0_6);
    L_C088692:;
    v0_7 = (*(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + (v0_5 + 0x4)) + 0x0))) == 0;
    R4 = ((R4 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_C0886B6;
    v0_7 = *(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + R4) + 0x0));
    *(unsigned int *)((v0_7 + 0x1C)) = ((*(int *)((v0_7 + 0x1C))) - v0_6);
    L_C0886B6:;
    v0_7 = (*(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + (v0_5 + 0x4)) + 0x0))) == 0;
    R4 = ((R4 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_C0886DA;
    v0_7 = *(int *)(((((*(int *)((v0_1 + 0x14))) + 0xC) + R4) + 0x0));
    *(unsigned int *)((v0_7 + 0x1C)) = ((*(int *)((v0_7 + 0x1C))) - v0_6);
    L_C0886DA:;
    v0_7 = (int)(v0_4 + 0x1) < (int)0x10;
    R4 = ((R4 + 0x4));
    v0_5 = ((v0_5 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_C088650;
    goto L_C0886E6;
    L_C088610:;
    kmytex_FBEnQueueEntry(v0_2, v0_6, v0_4);
    goto L_C088616;
}

int FUN_0c07f4c6(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[11];
    int t1;
    register int t3;
    register int t2;
    register int t4;
    register int t19;
    register int t30;
    register int t41;
    register int t52;
    register int t63;
    register int t10;
    register int t21;
    register int t32;
    register int t43;
    register int t54;

    (((struct o0_uint *)0xC1FF58C)->v) = (a4 << 2);
    (((struct o4_uint *)0xC1FF58C)->v) = (a5 << 2);
    (((struct o8_uint *)0xC1FF58C)->v) = (a6 << 2);
    (((struct oC_uint *)0xC1FF58C)->v) = (a7 << 2);
    (((struct o10_uint *)0xC1FF58C)->v) = (a8 << 2);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)0xC1FF508);
    *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0xC) + 0x4);
    if ((unsigned int)0x0 >= (unsigned int)a10) {
    } else {
        t1 = 0x0;
        t2 = a10;
        t3 = ((((int)stk + 0) + 0xC) + 0x4);
        t4 = 0x0;
        for (;;) {
            if (((*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2)))) & 31) != 0) {
                t2 = t4;
                t2 = (t2 << 2);
                t2 = (t2 + (((int)stk + 0) + 0xC));
                t1 = 0xFFFFFFE0;
                *(unsigned int *)(((int)stk + 0)) = t2;
                t3 = (*(int *)((t2 + 0x0)));
                t3 = (t3 + 0x1F);
                t3 = (t3 & t1);
                *(unsigned int *)((t2 + 0x0)) = t3;
            }
            t2 = t4;
            t2 = (t2 << 2);
            t3 = t4;
            t2 = (t2 + t3);
            t2 = (t2 << 2);
            t2 = (signed char)t2;
            t2 = (t2 + 0xC1FEFCC);
            *(unsigned int *)(((int)stk + 0)) = t2;
            t3 = 0xC1FF40C;
            if (((*(int *)((t3 + 0x0))) == 1) && (t1 = 0xC1FF4E8, t10 = *(int *)((t1 + 0x0)), t10 == 32)) {
                t2 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t2 + 0x0)) = 0x10000000;
                t19 = 0x0;
            } else {
                t2 = 0x0;
                if ((unsigned int)a4 > (unsigned int)t2) {
                    t3 = (*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2))));
                    t1 = (*(int *)(((int)stk + 0)));
                    t3 = (t3 + 0x0);
                    *(unsigned int *)((t1 + 0x0)) = t3;
                    t19 = (((0x0 + a4) + 0x17) & 0xFFFFFFF8);
                } else {
                    t1 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t1 + 0x0)) = 0x0;
                    t19 = 0x0;
                }
            }
            t3 = t4;
            t3 = (t3 << 2);
            t2 = t4;
            t3 = (t3 + t2);
            t3 = (t3 << 2);
            t3 = (signed char)t3;
            t3 = (t3 + 0xC1FEFCC);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = 0xC1FF40C;
            if (((*(int *)((t2 + 0x0))) == 1) && (t1 = 0xC1FF4E8, t21 = *(int *)((t1 + 0x0)), t21 == 33)) {
                t2 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t2 + 0x4)) = 0x10000000;
                t30 = t19;
            } else {
                t2 = 0x0;
                if ((unsigned int)a5 > (unsigned int)t2) {
                    t3 = (*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2))));
                    t1 = (*(int *)(((int)stk + 0)));
                    t3 = (t3 + (t19 << 2));
                    *(unsigned int *)((t1 + 0x4)) = t3;
                    t30 = (((t19 + a5) + 0x17) & 0xFFFFFFF8);
                } else {
                    t1 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t1 + 0x4)) = 0x0;
                    t30 = t19;
                }
            }
            t3 = t4;
            t3 = (t3 << 2);
            t2 = t4;
            t3 = (t3 + t2);
            t3 = (t3 << 2);
            t3 = (signed char)t3;
            t3 = (t3 + 0xC1FEFCC);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = 0xC1FF40C;
            if (((*(int *)((t2 + 0x0))) == 1) && (t1 = 0xC1FF4E8, t32 = *(int *)((t1 + 0x0)), t32 == 34)) {
                t2 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t2 + 0x8)) = 0x10000000;
                t41 = t30;
            } else {
                t2 = 0x0;
                if ((unsigned int)a6 > (unsigned int)t2) {
                    t3 = (*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2))));
                    t1 = (*(int *)(((int)stk + 0)));
                    t3 = (t3 + (t30 << 2));
                    *(unsigned int *)((t1 + 0x8)) = t3;
                    t41 = (((t30 + a6) + 0x17) & 0xFFFFFFF8);
                } else {
                    t1 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t1 + 0x8)) = 0x0;
                    t41 = t30;
                }
            }
            t3 = t4;
            t3 = (t3 << 2);
            t2 = t4;
            t3 = (t3 + t2);
            t3 = (t3 << 2);
            t3 = (signed char)t3;
            t3 = (t3 + 0xC1FEFCC);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = 0xC1FF40C;
            if (((*(int *)((t2 + 0x0))) == 1) && (t1 = 0xC1FF4E8, t43 = *(int *)((t1 + 0x0)), t43 == 35)) {
                t2 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t2 + 0xC)) = 0x10000000;
                t52 = t41;
            } else {
                t2 = 0x0;
                if ((unsigned int)a7 > (unsigned int)t2) {
                    t3 = (*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2))));
                    t1 = (*(int *)(((int)stk + 0)));
                    t3 = (t3 + (t41 << 2));
                    *(unsigned int *)((t1 + 0xC)) = t3;
                    t52 = (((t41 + a7) + 0x17) & 0xFFFFFFF8);
                } else {
                    t1 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t1 + 0xC)) = 0x0;
                    t52 = t41;
                }
            }
            t3 = t4;
            t3 = (t3 << 2);
            t2 = t4;
            t3 = (t3 + t2);
            t3 = (t3 << 2);
            t3 = (signed char)t3;
            t3 = (t3 + 0xC1FEFCC);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = 0xC1FF40C;
            if (((*(int *)((t2 + 0x0))) == 1) && (t1 = 0xC1FF4E8, t54 = *(int *)((t1 + 0x0)), t54 == 36)) {
                t2 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t2 + 0x10)) = 0x10000000;
                t63 = t52;
            } else {
                t3 = a8;
                t2 = 0x0;
                if ((unsigned int)t3 > (unsigned int)t2) {
                    t1 = (*(int *)(((((int)stk + 0) + 0xC) + (t4 << 2))));
                    t3 = (*(int *)(((int)stk + 0)));
                    t1 = (t1 + (t52 << 2));
                    *(unsigned int *)((t3 + 0x10)) = t1;
                    t3 = a8;
                    t63 = (((t52 + t3) + 0x17) & 0xFFFFFFF8);
                } else {
                    t3 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t3 + 0x10)) = 0x0;
                    t63 = t52;
                }
            }
            t2 = (*(int *)(((int)stk + 4)));
            t3 = (*(int *)(((int)stk + 8)));
            t4 = (t4 + 0x1);
            t1 = (*(int *)((t2 + 0x0)));
            *(unsigned int *)((t3 + 0x0)) = ((t63 << 2) + t1);
            t3 = a10;
            if ((unsigned int)t4 < (unsigned int)t3) continue;
            break;
        }
    }
    return 0x0;
}

int FUN_0c082638(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[11];

    register int v0_1;
    register int v0_4;
    register int v0_2;
    int R13;
    register int R6;
    register int v0_0;
    register int R5;
    register int R7;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register int v0_3;
    v0_1 = a4;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f8;
    v0_0 = FUN_0c0810c8(v0_1);
    v0_1 = (v0_1);
    v0_2 = (v0_0);
    if ((v0_0 == 0)) goto L_C0826A0;
    FUN_0c07e3d2((*(int *)0xC1B1604));
    v0_4 = (v0_2);
    L_C08288C:;
    return v0_4;
    L_C0826A0:;
    (((struct o0_uint *)0xC1FF044)->v) = ((unsigned int)((unsigned int)((unsigned int)(((*(int *)((v0_1 + 0xC))) << 2) << 2) >> 2) >> 2) >> 2);
    (((struct o4_uint *)0xC1FF044)->v) = ((*(int *)((v0_1 + 0x1C))) | 0x1000000);
    v0_2 = (((struct o0_int *)0xC1FF424)->v);
    (((struct o14_uint *)0xC1FF424)->v) = 0x0;
    v0_4 = (0xC1FF2DC);
    v0_3 = (0xC1FF040);
    v0_0 = (0x0);
    R13 = (0x1);
    v0_2 = (v0_2);
    v0_5 = (0x0);
    if ((((((struct o4_int *)0xC1FF2D8)->v)) == 0)) goto L_C0826EE;
    L_C0826CE:;
    v0_4 = ((int (*)(int, int, int, int, float, float, float, float, float))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), R5, R6, R7, w0_0, w0_1, 0.0f, 0.0f, w0_2);
    v0_4 = (0xC1FF2F8);
    if (((unsigned int)((((struct o14_int *)0xC1FF424)->v)) <= (unsigned int)((((struct o20_int *)0xC1FF2D8)->v)))) goto L_C0826E6;
    v0_5 = (R13);
    L_C0826EE:;
    if ((v0_5 == 0)) goto L_C0826F6;
    goto L_C08288C;
    L_C0826F6:;
    (((struct o14_uint *)0xC1FF424)->v) = v0_0;
    v0_5 = (v0_0);
    if ((((((struct o0_int *)0xC1FF2D8)->v)) == 0)) goto L_C082724;
    L_C082704:;
    v0_4 = ((int (*)(int, int, int, int, float, float, float, float, float))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), R5, R6, R7, w0_0, w0_1, 0.0f, 0.0f, w0_2);
    v0_4 = (0xC1FF2F4);
    if (((unsigned int)((((struct o14_int *)0xC1FF424)->v)) <= (unsigned int)((((struct o1C_int *)0xC1FF2D8)->v)))) goto L_C08271C;
    v0_5 = (R13);
    L_C082724:;
    if ((v0_5 == 0)) goto L_C08272E;
    v0_1 = (0xC1FF2D8);
    L_C08280E:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    goto L_C08288C;
    L_C08272E:;
    (((struct o1C_uint *)0xC1FF424)->v) = R13;
    *(unsigned int *)(((int)stk + 12)) = ((((struct o0_int *)0xC1FF37C)->v));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o4_int *)0xC1FF37C)->v));
    v0_4 = *(int *)((v0_1 + 0x10));
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    R6 = ((*(int *)((v0_1 + 0xC))));
    if (((unsigned int)v0_4 <= (unsigned int)((((struct o4_int *)0xC1FF118)->v)))) goto L_C082752;
    R7 = (((((struct o4_int *)0xC1FF118)->v)));
    L_C082754:;
    *(unsigned int *)(((int)stk + 4)) = R6;
    R5 = (0x0);
    if (((unsigned int)R6 <= (unsigned int)((((struct o0_int *)0xC1FF118)->v)))) goto L_C082766;
    R6 = (((((struct o0_int *)0xC1FF118)->v)));
    L_C082768:;
    kmSetPixelClipping(R5, R5, R6, R7);
    *(unsigned int *)((v0_3 + 0xC)) = ((((struct o0_int *)0xC1FF37C)->v));
    *(unsigned int *)((v0_3 + 0x10)) = ((((struct o4_int *)0xC1FF37C)->v));
    (((struct o0_uint *)0xC1FF37C)->v) = (*(int *)(((int)stk + 12)));
    (((struct o4_uint *)0xC1FF37C)->v) = (*(int *)(((int)stk + 0)));
    v0_1 = kmiStartRenderTextureEntry(0xC1FF040, 0x0, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF424)->v) = v0_0;
    v0_4 = (v0_1);
    v0_1 = (v0_0);
    if ((((((struct o0_int *)0xC1FF2D8)->v)) == 0)) goto L_C082808;
    L_C08279C:;
    v0_3 = ((int (*)(int, int, int, int, float, float, float, float, float))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), R5, R6, R7, w0_0, w0_1, 0.0f, 0.0f, w0_2);
    v0_4 = (0xC1FF2F4);
    if (((unsigned int)((((struct o14_int *)0xC1FF424)->v)) <= (unsigned int)((((struct o1C_int *)0xC1FF2D8)->v)))) goto L_C082800;
    v0_1 = (R13);
    L_C082808:;
    if ((v0_1 == 0)) goto L_C082812;
    v0_1 = (0xC1FF440);
    goto L_C08280E;
    L_C082812:;
    kmiWriteRegister_0c08ada4(0x8, 0x1);
    kmiWriteRegister_0c08ada4(0x8, 0x0);
    kmiWriteRegister_0c08ada4(0x124, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0xC1FF540))));
    kmiWriteRegister_0c08ada4(0x12C, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0xC1FF544))));
    kmiWriteRegister_0c08ada4(0x128, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0xC1FF54C))));
    kmiWriteRegister_0c08ada4(0x130, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0xC1FF550))));
    kmiWriteRegister_0c08ada4(0x164, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0xC1FF548))));
    kmiWriteRegister_0c08ada4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o10_uint *)0xC1FF424)->v) = 0x0;
    (((struct oC_uint *)0xC1FF424)->v) = (*(int *)0xC1FF530);
    (((struct o8_uint *)0xC1FF424)->v) = ((((struct o0_int *)0xC1FF424)->v));
    (((struct o4_uint *)0xC1FF2D8)->v) = R13;
    (((struct o20_uint *)0xC1FF424)->v) = R13;
    *(unsigned int *)(((((((struct o0_int *)0xC1FF424)->v)) << 2) + 0xC1FF414)) = 0x2;
    v0_4 = (0x0);
    v0_2 = ((v0_2 & R13));
    goto L_C08288C;
    L_C082800:;
    if ((((((struct o0_int *)0xC1FF2D8)->v)) != 0)) goto L_C08279C;
    goto L_C082808;
    L_C082766:;
    R6 = ((*(int *)(((int)stk + 4))));
    goto L_C082768;
    L_C082752:;
    R7 = ((*(int *)(((int)stk + 8))));
    goto L_C082754;
    L_C08271C:;
    if ((((((struct o0_int *)0xC1FF2D8)->v)) != 0)) goto L_C082704;
    goto L_C082724;
    L_C0826E6:;
    if ((((((struct o4_int *)0xC1FF2D8)->v)) != 0)) goto L_C0826CE;
    goto L_C0826EE;
}
