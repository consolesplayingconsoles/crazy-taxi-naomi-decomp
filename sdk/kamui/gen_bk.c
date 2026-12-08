/* Straight-line functions with calls and guards (batch gen_bk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o14_int { char p[0x14]; int v; };
struct o230_uint { char p[0x230]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_0c0855c0(int, int, int, int);
int kmiTXalloc(int, int);
int FUN_0c086ce4(int, int);
int kmiFBgetfreememEx(int, int);
int FUN_0c0874a0(int, int);
int VQalloc(int, int, int);
int kmiDefaultInterruptHandler(int);
int FUN_0c109f4c(int, int, int);
int FUN_0c10b388(void);
int FUN_0c10b3e0(int);
int VQEnQueueTop(int, int);
int kmiFBfree(int);
int FUN_0c087580(int a4, int a5);
int kmytex_GetSmallVQprofile(int a4, int a5);
int FUN_0c084eb2(int a4, int a5, int a6, int a7, int a8);
int FUN_0c08f8fe(int a4, int a5, int a6);
int kmiVQalloc(int a4);
float FUN_0c07fa90(int a4, int a5);

int FUN_0c087580(int a4, int a5)
{
    int stk[6];
    register int t8;
    register int t11;
    register int t10;
    int t7;
    register int t1;
    int t9;
    register int t28;
    register int t24;
    register int t33;
    register int t0;
    register int t4;
    register int t32;
    register int t37;
    register int t6;
    int t27;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t0 = (int)((int)a4 % (int)0x20);
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    t4 = (((struct o14_int *)0xC1B1AC4)->v);
    if (t4 != 0) {
        t7 = t0;
        t8 = a5;
        t9 = 0x0;
        t10 = t4;
        for (;;) {
            if ((int)(*(int *)((t10 + 0x10))) >= (int)t1) {
                t7 = (*(int *)(((int)stk + 0)));
                t11 = (*(int *)((t10 + 0xC)));
                t7 = (*(int *)((t7 + 0x18)));
                t11 = (t11 + (*(int *)((t10 + 0x10))));
                t11 = (t11 - t1);
                if (((t7 & 0x1) != 0) && (((0x8 & t7) == 0) && ((0x20 & t7) == 0))) {
                    *(volatile int *)(((int)stk + 0));
                    t8 = t1;
                    t7 = t10;
                    t7 = (FUN_0c0874a0(t7, t8));
                    if (((int)t7 >= 0) && ((int)t7 <= (int)t11)) {
                        t24 = t7;
                        for (;;) {
                            t8 = ((((struct o0_int *)0xC1B1AC4)->v));
                            t8 = (t8 + t24);
                            t7 = 0x1;
                            t7 = (FUN_0c109f4c(t7, t8, t1));
                            if (t7 != 0) {
                                t24 = (t24 + 0x800);
                                if ((int)t24 > (int)t11) {
                                    break;
                                }
                                continue;
                            }
                            return t24;
                        }
                    }
                    *(unsigned int *)(((int)stk + 4)) = 0x2;
                    if ((t9 == 0) && (t27 = *(int *)((t10 + 0xC)), (int)t27 <= (int)t11)) {
                        t28 = t27;
                        for (;;) {
                            t8 = ((((struct o0_int *)0xC1B1AC4)->v));
                            t8 = (t8 + t28);
                            t7 = 0x1;
                            t7 = (FUN_0c109f4c(t7, t8, t1));
                            if (t7 == 0) {
                                t9 = t28;
                                t28 = t11;
                            }
                            t28 = (t28 + 0x20);
                            if ((int)t28 > (int)t11) {
                                break;
                            }
                        }
                    }
                } else {
                    *(unsigned int *)(((int)stk + 4)) = 0x1;
                    t32 = *(int *)((t10 + 0xC));
                    if ((int)t32 <= (int)t11) {
                        t33 = t32;
                        for (;;) {
                            t8 = ((((struct o0_int *)0xC1B1AC4)->v));
                            t8 = (t8 + t33);
                            t7 = 0x1;
                            t7 = (FUN_0c109f4c(t7, t8, t1));
                            if (t7 == 0) {
                                return t33;
                            }
                            t33 = (t33 + 0x20);
                            if ((int)t33 > (int)t11) {
                                break;
                            }
                        }
                    } else {
                        t37 = t8;
                    }
                }
            } else {
                t37 = t8;
            }
            t10 = (*(int *)((t10 + 0x8)));
            t8 = t37;
            if (t10 == 0) {
                if (((*(int *)(((int)stk + 4))) == 2) && (t9 != 0)) {
                    return t9;
                }
                return 0xFFFFFFFF;
            }
        }
    }
    t6 = 0xFFFFFFFF;
    if (((*(int *)(((int)stk + 4))) == 2) && (0x0 != 0)) {
        return 0x0;
    }
    return t6;
}

int kmytex_GetSmallVQprofile(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0xC));
    switch (t0) {
    case 8:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x2000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x20;
            *(unsigned int *)((a4 + 0xC)) = 0xFA0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x1000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x20;
            *(unsigned int *)((a4 + 0xC)) = 0xF90;
        }
        break;
    case 16:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x4000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x60;
            t0 = 0xFE0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x3000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x40;
            t0 = 0xFC0;
        }
        *(unsigned int *)((a4 + 0xC)) = t0;
        break;
    case 32:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x6000;
            *(unsigned int *)((a4 + 0x4)) = 0x200;
            *(unsigned int *)((a4 + 0x8)) = 0x160;
            *(unsigned int *)((a4 + 0xC)) = 0xF60;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x5000;
            *(unsigned int *)((a4 + 0x4)) = 0x100;
            *(unsigned int *)((a4 + 0x8)) = 0x100;
            *(unsigned int *)((a4 + 0xC)) = 0x1000;
        }
        break;
    case 64:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x8000;
            *(unsigned int *)((a4 + 0x4)) = 0x800;
            *(unsigned int *)((a4 + 0x8)) = 0x560;
            *(unsigned int *)((a4 + 0xC)) = 0xD60;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x7000;
            *(unsigned int *)((a4 + 0x4)) = 0x400;
            *(unsigned int *)((a4 + 0x8)) = 0x400;
            *(unsigned int *)((a4 + 0xC)) = 0x1000;
        }
        break;
    default:
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x10)) = ((int)((unsigned int)0x800 / (unsigned int)(*(int *)((a4 + 0x4)))));
    return 0x1;
}

int FUN_0c084eb2(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;
    register int t4;
    register int t3;
    register int t0;
    register int t6;
    register int t5;
    register int t1;

    t0 = FUN_0c0855c0(a4, a6, a7, a8);
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x4;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        } else {
            if (((int)a5 > (int)0x1) && ((int)0x1 < (int)a5)) {
                t2 = (a4 + 0x28);
                t3 = 0x1;
                for (;;) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((t2 + 0x0)) = (*(int *)((a4 + 0x0)));
                    *(unsigned int *)((t2 + 0x4)) = (*(int *)((a4 + 0x4)));
                    *(unsigned int *)((t2 + 0x8)) = (*(int *)((a4 + 0x8)));
                    *(unsigned int *)((t2 + 0xC)) = (*(int *)((a4 + 0xC)));
                    *(unsigned int *)((t2 + 0x10)) = (*(int *)((a4 + 0x10)));
                    *(unsigned int *)((t2 + 0x14)) = (*(int *)((a4 + 0x14)));
                    *(unsigned int *)((t2 + 0x18)) = (*(int *)((a4 + 0x18)));
                    t2 = (t2 + 0x28);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                }
            }
            t2 = kmiTXalloc(((*(int *)((a4 + 0x14))) * a5), a4);
            if (t2 == 3) {
                kmiDefaultInterruptHandler(0x3);
                t3 = t2;
            } else {
                t4 = *(int *)((a4 + 0x1C));
                kmiFBfree(t4);
                t5 = t2;
                if ((int)a5 > 0) {
                    t2 = t4;
                    t4 = 0x0;
                    for (;;) {
                        *(unsigned int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x1C)) = t2;
                        t6 = FUN_0c086ce4((*(int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x14))), (((((t4 << 2) + t4) << 2) << 1) + a4));
                        t2 = (t2 + (((unsigned int)(*(int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x14))) >> 2) << 2));
                        if (t6 == 3) {
                            break;
                        }
                        t4 = (t4 + 0x1);
                        if ((int)t4 >= (int)a5) {
                            return t6;
                        }
                    }
                    if ((int)t4 > 0) {
                        t2 = 0x0;
                        for (;;) {
                            kmiFBfree((*(int *)(((a4 + ((((t4 << 2) + t4) << 2) << 1)) + 0x1C))));
                            t2 = (t2 + 0x1);
                            if ((int)t2 >= (int)t4) {
                                break;
                            }
                        }
                    }
                    kmiDefaultInterruptHandler(0x3);
                    t5 = t6;
                }
                t3 = t5;
            }
            t0 = t3;
        }
        return t0;
    }
    return t1;
}

int FUN_0c08f8fe(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    if ((*(int *)((0xC1FF414 + (((((struct o0_int *)0xC1FF42C)->v)) << 2)))) != -1) {
        if (((((struct o14_int *)0xC1FF42C)->v)) == 0) {
            *(unsigned int *)0xC1FF378 = ((*(int *)0xC1FF378) | 0x20);
            *(unsigned int *)(((((((struct o0_int *)0xC1FF42C)->v)) << 2) + 0xC1FF414)) = 0x3;
        }
        if (((*(int *)0xC1FF0D8) & 0x1) != 0) {
            t0 = *(volatile int *)0xA05F8138;
            t1 = t0;
        } else {
            t1 = (*(int *)((((((((((struct o0_int *)0xC1FF42C)->v)) & 0x1) << 2) << 2) << 1) + 0xC1FF550)));
        }
        t0 = *(volatile int *)0xA05F8138;
        *(unsigned int *)(((((((((struct o0_int *)0xC1FF42C)->v)) & 0x1) << 2) + 0xC22BB28) + 0x0)) = t0;
        (((struct o8_uint *)0xC1FF27C)->v) = ((((((struct o0_int *)0xC1FF27C)->v)) & 0xFF000000) | (((t1 - (*(int *)((((((((((struct o0_int *)0xC1FF42C)->v)) & 0x1) << 2) << 2) << 1) + 0xC1FF54C)))) << 1) & 0xFFFFF8));
        t0 = (t1 + 0xA5000000);
        t1 = 0x30;
        t2 = 0xC1FF174;
        for (;;) {
            t3 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            t1 = (t1 - 3);
            *(unsigned int *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x4);
            t3 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            *(unsigned int *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x4);
            t3 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            *(unsigned int *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x4);
            if (t1 == 0) {
                break;
            }
        }
    }
    *(unsigned int *)0xC1FF2DC = 0x0;
    t0 = *(volatile int *)0xFFD8000C;
    (((struct o4_uint *)0xC22BB4C)->v) = (((((struct o0_int *)0xC22BB4C)->v)) - t0);
    return 0x4C;
}

int kmiVQalloc(int a4)
{
    int stk[11];
    register int t30;
    register int t3;
    register int t5;
    register int t23;
    register int t31;
    register int t2;
    register int t7;
    register int t9;
    register int t58;
    register int t32;
    register int t1;
    register int t36;
    register int t41;
    register int t22;
    register int t46;
    register int t8;
    register int t4;
    int t12;
    register int t6;
    register int t68;

    kmytex_GetSmallVQprofile((((int)stk + 0) + 0x8), a4);
    t1 = *(int *)0xC1B1AF8;
    t23 = 0x0;
    if (t1 != 0) {
        t3 = t1;
        t5 = t4;
        t7 = t6;
        t9 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t3 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 8)))) && (t12 = *(int *)(((int)stk + 24)), t7 = t12, t5 = 0x0, (unsigned int)0x0 < (unsigned int)t7)) {
                for (;;) {
                    t2 = t5;
                    t2 = (t2 << 2);
                    t2 = (t2 + (t3 + 0xC));
                    if ((*(int *)((t2 + 0x0))) == 0) {
                        t8 = t5;
                        t9 = t3;
                        t3 = 0x0;
                        t5 = t7;
                    }
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)t7) {
                        break;
                    }
                }
            }
            if (t9 == 0) {
                t3 = (*(int *)((t3 + 0x4)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t22 = t8;
        t23 = t9;
    }
    if (t23 == 0) {
        t30 = FUN_0c10b388();
        t58 = 0x3;
        if (t30 != 0) {
            t31 = (t30 + 0xC);
            t32 = 0x0;
            for (;;) {
                *(unsigned int *)((t31 + 0x0)) = 0x0;
                t32 = (t32 + 0x2);
                t31 = (t31 + 0x4);
                *(unsigned int *)((t31 + 0x0)) = 0x0;
                t31 = (t31 + 0x4);
                if ((unsigned int)t32 >= (unsigned int)0x10) {
                    break;
                }
            }
            VQEnQueueTop(0xC1B1AF8, t30);
            *(unsigned short *)((t30 + 0x0)) = ((*(short *)((t30 + 0x0))) | (*(int *)(((int)stk + 8))));
            t36 = *(int *)(((int)stk + 20));
            if (((*(int *)0xC1FF0D8) & 4) != 0) {
                kmiFBgetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
                t41 = 0x0;
                if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 4)))) {
                    t41 = 0x1;
                }
                t46 = (VQalloc(t41, t36, t30));
            } else {
                t46 = (VQalloc(0x1, t36, t30));
            }
            if (t46 != 0) {
                FUN_0c10b3e0(t30);
                t58 = 0x3;
            } else {
                *(unsigned int *)((a4 + 0x1C)) = (((0x0 * ((unsigned int)(*(int *)(((int)stk + 12))) >> 2)) << 2) + (*(int *)((t30 + 0x8))));
                *(unsigned int *)(((0x0 + (t30 + 0xC)) + 0x0)) = a4;
                *(unsigned short *)((t30 + 0x0)) = ((*(short *)((t30 + 0x0))) | 0x2);
                t58 = 0x0;
            }
        }
        return t58;
    } else {
        *(unsigned int *)((a4 + 0x1C)) = (((t22 * ((unsigned int)(*(int *)(((int)stk + 12))) >> 2)) << 2) + (*(int *)((t23 + 0x8))));
        *(unsigned int *)((((t22 << 2) + (t23 + 0xC)) + 0x0)) = a4;
        *(unsigned short *)((t23 + 0x0)) = ((*(short *)((t23 + 0x0))) | 0x2);
        return 0x0;
    }
    return t68;
}

float FUN_0c07fa90(int a4, int a5)
{

    register int v0_1;
    register int v0_2;
    register int v0_0;
    register float F0;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_C07FB20;
    if ((v0_1 == 1)) goto L_C07FB28;
    if ((v0_1 == 2)) goto L_C07FB30;
    if ((v0_1 == 3)) goto L_C07FB38;
    if ((v0_1 == 4)) goto L_C07FB40;
    if ((v0_1 != 5)) goto L_C07FAAE;
    v0_1 = (0x258);
    v0_2 = (0xC07FFC4);
    L_C07FB94:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    L_C07FB9E:;
    return F0;
    L_C07FAAE:;
    if ((v0_1 != 6)) goto L_C07FAB6;
    v0_1 = (0x260);
    v0_2 = (0xC07FFC8);
    L_C07FB9C:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    goto L_C07FB9E;
    L_C07FAB6:;
    if ((v0_1 != 7)) goto L_C07FABE;
    v0_1 = (0x268);
    v0_2 = (0xC07FFCC);
    goto L_C07FB94;
    L_C07FABE:;
    if ((v0_1 != 8)) goto L_C07FAC6;
    v0_1 = (0x270);
    v0_2 = (0xC07FFD0);
    goto L_C07FB9C;
    L_C07FAC6:;
    goto L_C07FB9E;
    L_C07FB40:;
    v0_1 = (0x250);
    v0_2 = (0xC07FFC0);
    goto L_C07FB9C;
    L_C07FB38:;
    v0_1 = (0x248);
    v0_2 = (0xC07FF84);
    goto L_C07FB94;
    L_C07FB30:;
    v0_1 = (0x240);
    v0_2 = (0xC07FF80);
    goto L_C07FB9C;
    L_C07FB28:;
    v0_1 = (0x238);
    v0_2 = (0xC07FF7C);
    goto L_C07FB94;
    L_C07FB20:;
    (((struct o230_uint *)(v0_0))->v) = 0xC07FF78;
    v0_1 = (0x230);
    goto L_C07FB9E;
}
