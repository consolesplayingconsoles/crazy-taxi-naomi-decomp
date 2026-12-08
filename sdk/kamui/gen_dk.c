/* Straight-line functions with calls and guards (batch gen_dk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiCreateRegionArray(int, int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiFBgetfreemem(int a4, int a5, int a6, int a7);
int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8);
int FUN_0c08f32a(void);

int kmiFBgetfreemem(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t103;
    register int t102;
    register int t73;
    register int t16;
    register int t52;
    register int t71;
    register int t1;
    register int t15;
    register int t36;
    register int t51;
    register int t72;
    register int t106;
    register int t8;
    register int t28;
    register int t105;
    register int t0;
    register int t7;
    register int t13;
    register int t34;
    register int t17;
    register int t35;
    register int t47;
    register int t43;
    register int t49;
    register int t50;
    register int t70;
    register int t128;
    register int t131;
    register int t14;
    register int t11;
    register int t31;

    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    t0 = (((struct o8_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            if ((int)(*(int *)((t1 + 0x10))) > (int)(*(int *)(((int)stk + 4)))) {
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((t1 + 0x10)));
            }
            t7 = *(int *)(((int)stk + 20));
            t8 = *(int *)((t1 + 0x10));
            *(unsigned int *)(((int)stk + 20)) = (t7 + t8);
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                break;
            }
        }
        t11 = (t7 + t8);
        t34 = t8;
    }
    t13 = (((struct o0_int *)0xC1B1AD0)->v);
    if (t13 != 0) {
        t15 = t11;
        t16 = t13;
        for (;;) {
            t17 = *(short *)((t16 + 0x0));
            t28 = (unsigned short)t17;
            if (((unsigned short)t17 & 0x4) == 0) {
                t15 = (*(int *)((t16 + 0x10)));
                t14 = (*(int *)(((int)stk + 4)));
                if ((int)t15 > (int)t14) {
                    *(unsigned int *)(((int)stk + 4)) = (*(int *)((t16 + 0x10)));
                }
                t15 = (*(int *)(((int)stk + 16)));
                t28 = *(int *)((t16 + 0x10));
                t15 = (t15 + t28);
                *(unsigned int *)(((int)stk + 16)) = t15;
            }
            t16 = (*(int *)((t16 + 0x8)));
            if (t16 == 0) {
                break;
            }
        }
        t31 = t14;
        t34 = t28;
    }
    *(unsigned int *)(((int)stk + 0)) = 0xC1B1AE4;
    t35 = (((struct o1C_int *)0xC1B1AD0)->v);
    t47 = t34;
    if (t35 != 0) {
        t36 = t35;
        for (;;) {
            if ((int)(*(int *)((t36 + 0x10))) > (int)(*(int *)(((int)stk + 8)))) {
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((t36 + 0x10)));
            }
            t43 = *(int *)((t36 + 0x10));
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + t43);
            t36 = (*(int *)((t36 + 0x8)));
            if (t36 == 0) {
                break;
            }
        }
        t47 = t43;
    }
    t49 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    if (t49 != 0) {
        t50 = t31;
        t51 = t47;
        t52 = t49;
        for (;;) {
            if (((unsigned short)(*(short *)((t52 + 0x0))) & 0x4) == 0) {
                t51 = (*(int *)((t52 + 0x10)));
                t50 = (*(int *)(((int)stk + 8)));
                if ((int)t51 > (int)t50) {
                    t51 = (*(int *)((t52 + 0x10)));
                    *(unsigned int *)(((int)stk + 8)) = t51;
                }
                t51 = (*(int *)((t52 + 0x10)));
                *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + t51);
            }
            t52 = (*(int *)((t52 + 0x8)));
            if (t52 == 0) {
                break;
            }
        }
    }
    t70 = (((struct o28_int *)0xC1B1AD0)->v);
    if (t70 != 0) {
        t71 = 0xC1B1AF8;
        t72 = t70;
        for (;;) {
            t73 = *(short *)((t72 + 0x0));
            t102 = 0x90;
            t103 = 0x10;
            if (((unsigned short)t73 & 0xF000) != 0x1000) {
                t102 = 0xA0;
                t103 = 0x10;
                if (((unsigned short)t73 & 0xF000) != 0x2000) {
                    t102 = 0xC0;
                    t103 = 0x10;
                    if (((unsigned short)t73 & 0xF000) != 0x3000) {
                        t102 = 0xE0;
                        t103 = 0x10;
                        if (((unsigned short)t73 & 0xF000) != 0x4000) {
                            t102 = 0x200;
                            t103 = 0x8;
                            if (((unsigned short)t73 & 0xF000) != 0x5000) {
                                t102 = 0x360;
                                t103 = 0x4;
                                if (((unsigned short)t73 & 0xF000) != 0x6000) {
                                    t102 = 0x800;
                                    t103 = 0x2;
                                    if (((unsigned short)t73 & 0xF000) != 0x7000) {
                                        t102 = 0xD60;
                                        t103 = 0x1;
                                        if (((unsigned short)t73 & 0xF000) != 0x8000) {
                                            t102 = 0x0;
                                            t103 = 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((int)t103 > 0) {
                t105 = (t72 + 0xC);
                t106 = 0xF000;
                for (;;) {
                    t71 = (*(int *)((t105 + 0x0)));
                    if (t71 == 0) {
                        t106 = (*(int *)(((int)stk + 12)));
                        t106 = (t106 + t102);
                        *(unsigned int *)(((int)stk + 12)) = t106;
                    }
                    t71 = (*(int *)(((int)stk + 0)));
                    t71 = (t71 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t71;
                    t105 = (t105 + 0x4);
                    if ((int)t71 >= (int)t103) {
                        break;
                    }
                }
            }
            t72 = (*(int *)((t72 + 0x4)));
            if (t72 != 0) continue;
            break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)(((int)stk + 20))) + (*(int *)(((int)stk + 16))));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)(((int)stk + 24))) + (*(int *)(((int)stk + 28))));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 12)));
    t128 = *(int *)(((int)stk + 8));
    t131 = t128;
    if ((int)(*(int *)(((int)stk + 4))) < (int)t128) {
    } else {
        t131 = (*(int *)(((int)stk + 4)));
    }
    *(unsigned int *)((a7 + 0x0)) = t131;
    return 0x0;
}

int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8)
{
    int stk[8];
    register int t2;
    register int t22;
    register int t0;
    register int t35;
    register int t57;
    register int t5;
    register int t12;
    register int t39;
    register int t44;
    register int t52;
    int t28;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xE);
    if (a6 == 0) {
        _builtin_set_imask(t0);
        return 0x103;
    } else {
        *(unsigned int *)(((int)stk + 4)) = (((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2);
        t2 = *(int *)(((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0xC22A7B8));
        *(unsigned int *)(((int)stk + 0)) = t2;
        t57 = 0x100;
        t22 = a6;
        if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18))) & 3) == 0) {
            t5 = a5;
            if ((0x1F & a5) != 0) {
                t5 = ((a5 + 0x1F) & 0xFFFFFFE0);
            }
            t22 = a6;
            if ((0x1F & a6) != 0) {
                t22 = ((a6 + 0x1F) & 0xFFFFFFE0);
            }
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x0)) = ((((struct o0_int *)0xC22A7C0)->v));
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x4)) = t5;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0xC)) = a4;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x14)) = t22;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18)) = (a7 | 0x1);
            *(unsigned int *)((a8 + 0x0)) = (((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1));
            t12 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((t12 + 0xC22A7B8) + 0x0)) = (((*(int *)(((t12 + 0xC22A7B8) + 0x0))) + 0x1) & 0x7);
            (((struct o0_uint *)0xC22A7C0)->v) = (((((struct o0_int *)0xC22A7C0)->v)) + 0x1);
            t57 = 0x0;
        }
        if (t57 == 0x100) {
            t52 = (((t0 & 0xF) << 2) << 2);
        } else {
            if ((((*(int *)(((((((((struct o10_int *)0xC22A7C0)->v)) << 8) + 0xC22A5B8) + (((((((struct oC_int *)0xC22A7C0)->v)) << 2) << 2) << 1)) + 0x18))) & 3) == 0) && (t28 = *(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18)), (t28 & 0x3) == 1)) {
                *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
                *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x4)));
                *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)t22 >> 2) >> 2) >> 1);
                t35 = 0x241;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
                    t35 = 0x2C1;
                }
                t39 = t35;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
                    t39 = (t35 | 0x1000);
                }
                *(volatile unsigned int *)0xFFA0002C = t39;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0xC)));
                *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0xC22A5B8) + (((t2 << 2) << 2) << 1)) + 0x14)));
                *(volatile unsigned int *)0xA05F6808 = 0x1;
                (((struct oC_uint *)0xC22A7C0)->v) = (*(int *)(((int)stk + 0)));
                (((struct o10_uint *)0xC22A7C0)->v) = ((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1);
                t44 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((t44 + 0xC22A7C4) + 0x0)) = (((*(int *)(((t44 + 0xC22A7C4) + 0x0))) + 0x1) & 0x7);
            }
            t52 = (((t0 & 0xF) << 2) << 2);
        }
        _builtin_set_imask(((unsigned int)t52 >> 4));
    }
    return t57;
}

int FUN_0c08f32a(void)
{
    register int t1;
    register int t0;
    register int t2;

    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((0xC1FF414 + (t1 << 2)));
        if (t2 != 3) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        if (((*(int *)(((0xC1FF2D8) + 0x0)))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        break;
    }
    if ((((t1 & 0x1) + 0x1) & ((((struct o10_int *)0xC1FF280)->v))) != 0) {
        kmiCreateRegionArray(((((struct o0_int *)0xC1FF524)->v)), ((((struct o4_int *)0xC1FF524)->v)), 0x0, 0x1, (t1 & 0x1), ((~(*(int *)0xC1FF138)) & 0x1));
        (((struct o10_uint *)0xC1FF280)->v) = (((~((t1 & 0x1) + 0x1)) & ((((struct o10_int *)0xC1FF280)->v))) & 0x3);
    }
    *(unsigned int *)0xC1FF2D8 = 0x1;
    *(unsigned int *)(((t1 << 2) + 0xC1FF414)) = 0x4;
    if ((((((struct o0_int *)0xC1FF0D8)->v)) & 16) != 0) {
        *(volatile unsigned int *)0xA05F8008 = 0x2;
        *(volatile unsigned int *)0xA05F8008 = 0x0;
    }
    *(volatile unsigned int *)0xA05F802C = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0xC1FF538)));
    *(volatile unsigned int *)0xA05F8020 = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0xC1FF54C)));
    if (((((struct o2C_int *)0xC1FF0D8)->v)) != 1) {
        if (((((((struct o1C_int *)0xC1FF0D8)->v)) & 0x1) != 1) && ((t0 = (((struct o1C_int *)0xC1FF0D8)->v), (t0 & 0x2C) == 32) && (0x1 != 0))) {
            t0 = (*(int *)(((((((struct o18_int *)0xC22BB44)->v)) << 2) + 0xC1FF3FC)));
        } else {
            t0 = (*(int *)((((t1 & 0x1) << 2) + 0xC1FF3FC)));
        }
        *(volatile unsigned int *)0xA05F8060 = t0;
    }
    *(volatile unsigned int *)0xA05F808C = ((((struct o4_int *)0xC1FF280)->v));
    *(volatile unsigned int *)0xA05F8088 = (((((struct o0_int *)0xC1FF280)->v)) & 0xFFFFFFF0);
    *(volatile unsigned int *)0xA05F8068 = ((((struct o0_int *)0xC1FF37C)->v));
    *(volatile unsigned int *)0xA05F806C = ((((struct o4_int *)0xC1FF37C)->v));
    *(volatile unsigned int *)0xA05F804C = ((((struct o10_int *)0xC1FF37C)->v));
    *(volatile unsigned int *)0xA05F8048 = ((((struct o18_int *)0xC1FF37C)->v));
    *(unsigned int *)0xC22BB04 = 0x0;
    if ((((((struct o1C_int *)0xC1FF0D8)->v)) & 0xFFFFFFED) == 32) {
        if (((((struct o18_int *)0xC22BB44)->v)) == 0) {
            t0 = (*(int *)0xC1FF3C8);
            t2 = 0x20000;
        } else {
            t0 = (*(int *)0xC1FF3C8);
            t2 = 0x60000;
        }
        *(volatile unsigned int *)0xA05F80F4 = (t0 | t2);
    }
    t0 = *(volatile int *)0xFFD8000C;
    (((struct o0_uint *)0xC22BB44)->v) = t0;
    *(unsigned int *)0xC1FF428 = t1;
    (((struct o14_uint *)0xC22BB44)->v) = 0x1;
    *(volatile unsigned int *)0xA05F8014 = 0xFFFFFFFF;
    return 0xC1FF428;
}
