/* Straight-line functions with calls and guards (batch gen_eh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiInitRenderer(void);
int FUN_0c08835c(int, int, int);
int FUN_0c0898e0(int, int, int);
int FUN_0c10aa20(void);
int FUN_0c10aa80(int);
int kmiInitCallback(void);
int kmiInitializeBackGroundPlane(void);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int memset(int, int, int);
int FUN_0c08770e(int a4, int a5, int a6, int a7, int a8, int a9);
int kmiInitializeDriver(void);

int FUN_0c08770e(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[11];
    register int t4;
    register int t14;
    register int t104;
    register int t48;
    register int t78;
    register int t1;
    register int t8;
    register int t7;
    register int t10;
    register int t176;
    register int t6;
    register int t0;
    register int t5;
    register int t9;
    register int t105;
    register int t108;
    register int t11;
    int t12;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = (int)((int)a6 % (int)0x20);
    t1 = a6;
    if (t0 != 0) {
        t1 = (a6 + (0x20 - t0));
    }
    t4 = *(short *)(((int)stk + 4));
    t5 = *(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8));
    t14 = 0x0;
    if (t5 != 0) {
        t7 = t4;
        t8 = t5;
        t9 = 0x0;
        for (;;) {
            t10 = *(int *)((t8 + 0xC));
            if (((int)t10 <= (int)a5) && ((t11 = *(int *)((t8 + 0x10)), t7 = t11, t7 = (t7 + t10), (int)t7 > (int)a5) && (((int)t10 <= (int)(a5 + a6)) && (t12 = *(int *)((t8 + 0x10)), t6 = t12, t6 = (t6 + t10), (int)t6 >= (int)(a5 + a6))))) {
                t9 = t8;
                t8 = 0x0;
            } else {
                t8 = (*(int *)((t8 + 0x8)));
            }
            if (t8 == 0) {
                break;
            }
        }
        t14 = t9;
    }
    t176 = 0x3;
    if (t14 == 0) {
    } else {
        if ((*(int *)((t14 + 0x10))) == t1) {
            FUN_0c08835c((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC), t14);
            kmytex_FBEnQueueTop(((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t14);
            *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t14 + 0xC)));
            *(unsigned int *)((t14 + 0x14)) = a7;
            *(unsigned short *)((t14 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 4))) == 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x80);
            } else {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x100);
            }
            if (a8 != 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x2);
            }
            if (a9 != 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x4);
            }
            *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t14 + 0x10))));
            return 0x0;
        } else {
            if ((*(int *)((t14 + 0xC))) == a5) {
                t48 = FUN_0c10aa20();
                t176 = 0x3;
                if (t48 == 0) {
                } else {
                    *(unsigned int *)((t48 + 0xC)) = (*(int *)((t14 + 0xC)));
                    *(unsigned int *)((t48 + 0x10)) = t1;
                    *(unsigned int *)((t14 + 0x10)) = ((*(int *)((t14 + 0x10))) - t1);
                    *(unsigned int *)((t14 + 0xC)) = ((*(int *)((t14 + 0xC))) + t1);
                    *(unsigned int *)(((int)stk + 0)) = ((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t48);
                    *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t48 + 0xC)));
                    *(unsigned int *)((t48 + 0x14)) = a7;
                    if ((*(short *)(((int)stk + 4))) == 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x80);
                    } else {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x100);
                    }
                    if (a8 != 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x2);
                    }
                    if (a9 != 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x4);
                    }
                    *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t48 + 0x10))));
                    return 0x0;
                }
            } else {
                if (((*(int *)((t14 + 0xC))) + (*(int *)((t14 + 0x10)))) == (a5 + a6)) {
                    t78 = FUN_0c10aa20();
                    t176 = 0x3;
                    if (t78 != 0) {
                        *(unsigned int *)((t14 + 0x10)) = ((*(int *)((t14 + 0x10))) - t1);
                        *(unsigned int *)((t78 + 0xC)) = a5;
                        *(unsigned int *)((t78 + 0x10)) = t1;
                        *(unsigned int *)(((int)stk + 0)) = ((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0);
                        kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t78);
                        *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t78 + 0xC)));
                        *(unsigned int *)((t78 + 0x14)) = a7;
                        if ((*(short *)(((int)stk + 4))) == 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x80);
                        } else {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x100);
                        }
                        if (a8 != 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x2);
                        }
                        if (a9 != 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x4);
                        }
                        *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t78 + 0x10))));
                        return 0x0;
                    }
                } else {
                    t104 = FUN_0c10aa20();
                    t176 = 0x3;
                    if (t104 != 0) {
                        t105 = FUN_0c10aa20();
                        *(unsigned int *)(((int)stk + 0)) = t105;
                        if (t105 == 0) {
                            FUN_0c10aa80(t104);
                            return 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t14 + 0x10)));
                            t108 = *(int *)((t14 + 0xC));
                            *(unsigned int *)(((int)stk + 8)) = (a5 - t108);
                            *(unsigned int *)((t14 + 0x10)) = (a5 - t108);
                            *(unsigned int *)((t104 + 0xC)) = a5;
                            *(unsigned int *)((t104 + 0x10)) = t1;
                            kmytex_FBEnQueueTop(((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t104);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (a5 + t1);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 12))) - t1) - (*(int *)(((int)stk + 8))));
                            kmytex_FBEnQueueEntry((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC))));
                            *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t104 + 0xC)));
                            *(unsigned int *)((t104 + 0x14)) = a7;
                            if ((*(short *)(((int)stk + 4))) == 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x80);
                            } else {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x100);
                            }
                            if (a8 != 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x2);
                            }
                            if (a9 != 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x4);
                            }
                            *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t104 + 0x10))));
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
    return t176;
}

int kmiInitializeDriver(void)
{
    register int t4;
    register int t5;
    register int t0;
    register int t6;
    register int t3;
    register int t1;
    register int t2;

    if ((*(int *)0xC1B1AB0) == 0) {
        *(unsigned int *)0xC1B1AB0 = 0xC1FF0D0;
        memset((*(int *)0xC1B1AB0), 0x0, 0x4D0);
    }
    (((struct o0_uint *)0xC1FF5A0)->v) = 0x3;
    (((struct o4_uint *)0xC1FF5A0)->v) = 0x2;
    (((struct o8_uint *)0xC1FF5A0)->v) = 0x5;
    (((struct oC_uint *)0xC1FF5A0)->v) = 0x0;
    (((struct o10_uint *)0xC1FF5A0)->v) = 0xC1B1840;
    (((struct o0_uint *)0xC1FF0D0)->v) = 0xC1FF5A0;
    (((struct o34_uint *)0xC1FF0D0)->v) = 0x0;
    (((struct o38_uint *)0xC1FF0D0)->v) = 0x0;
    (((struct o3C_uint *)0xC1FF0D0)->v) = 0x0;
    (((struct o0_uint *)0xC1FF120)->v) = 0x0;
    (((struct o4_uint *)0xC1FF120)->v) = 0x0;
    kmiInitCallback();
    (((struct o0_uint *)0xC1FF2D8)->v) = 0x0;
    (((struct o4_uint *)0xC1FF2D8)->v) = 0x0;
    (((struct o24_uint *)0xC1FF290)->v) = ((FUN_0c0898e0(0xC15DF20, 0xC15DF28, 0x1)) - 1);
    (((struct o20_uint *)0xC1FF290)->v) = ((((struct o24_int *)0xC1FF290)->v));
    (((struct o14_uint *)0xC1FF0D0)->v) = 0x10000;
    (((struct o18_uint *)0xC1FF0D0)->v) = 0x800000;
    (((struct o1C_uint *)0xC1FF0D0)->v) = 0x800000;
    (((struct o8_uint *)0xC1FF290)->v) = 0x0;
    (((struct o4_uint *)0xC1FF290)->v) = 0x0;
    (((struct o0_uint *)0xC1FF290)->v) = 0x0;
    (((struct o1C_uint *)0xC1FF290)->v) = 0x3;
    *(unsigned int *)0xC1FF370 = 0x1;
    kmiInitializeBackGroundPlane();
    t0 = FUN_0c0898e0(0xC15DF20, 0xC15DF34, 0x6000);
    t1 = FUN_0c0898e0(0xC15DF20, 0xC15DF40, 0x7A000);
    t2 = FUN_0c0898e0(0xC15DF20, 0xC15DF4C, 0x180000);
    t3 = FUN_0c0898e0(0xC15DF20, 0xC15DF5C, 0x180000);
    (((struct o0_uint *)0xC1FF164)->v) = (((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    (((struct o4_uint *)0xC1FF164)->v) = (((((unsigned int)((unsigned int)((unsigned int)t3 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    t6 = 0x0;
    for (;;) {
        *(unsigned int *)((t5 + 0xC1FF13C)) = t4;
        *(unsigned int *)(((0xC1FF13C + t5) + 0x4)) = (t4 + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1));
        *(unsigned int *)(((0xC1FF13C + t5) + 0x8)) = (((((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1)) + t4);
        *(unsigned int *)((t5 + 0xC1FF148)) = (((((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1) + ((((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1))) + t4);
        *(unsigned int *)((t6 + 0xC1FF15C)) = (0x7D0000 - t4);
        t5 = (t5 + 0x10);
        t6 = (t6 + 0x4);
        t4 = (t4 + 0x400000);
        *(unsigned int *)((t5 + 0xC1FF13C)) = t4;
        *(unsigned int *)(((0xC1FF13C + t5) + 0x4)) = (t4 + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1));
        *(unsigned int *)(((0xC1FF13C + t5) + 0x8)) = (((((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1)) + t4);
        *(unsigned int *)((t5 + 0xC1FF148)) = (((((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1) + ((((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1))) + t4);
        *(unsigned int *)((t6 + 0xC1FF15C)) = (0x7D0000 - t4);
        t3 = (t3 + 0x2);
        t4 = (t4 + 0x400000);
        t6 = (t6 + 0x4);
        t5 = (t5 + 0x10);
        if ((int)t3 < (int)0x2) continue;
        break;
    }
    (((struct o0_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o0_uint *)0xC1FF4E8)->v) = 0x0;
    (((struct o8_uint *)0xC1FF40C)->v) = 0x0;
    (((struct oC_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o1C_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o20_uint *)0xC1FF40C)->v) = 0x0;
    (((struct oC_uint *)0xC1FF4E8)->v) = 0x0;
    (((struct o14_uint *)0xC1FF4E8)->v) = 0x0;
    (((struct o10_uint *)0xC1FF4E8)->v) = 0x1;
    (((struct o20_uint *)0xC1FF4E8)->v) = (FUN_0c0898e0(0xC15DF6C, 0xC15DF7C, 0xACC00000));
    (((struct o24_uint *)0xC1FF4E8)->v) = (FUN_0c0898e0(0xC15DF6C, 0xC15DF88, 0x400000));
    (((struct o14_uint *)0xC1FF120)->v) = (FUN_0c0898e0(0xC15DF20, 0xC15DF94, 0x0));
    (((struct o1C_uint *)0xC1FF2D8)->v) = (FUN_0c0898e0(0xC15DF20, 0xC15DFA4, 0xA));
    (((struct o20_uint *)0xC1FF2D8)->v) = (FUN_0c0898e0(0xC15DF20, 0xC15DFB4, 0xA));
    (((struct o24_uint *)0xC1FF2D8)->v) = (FUN_0c0898e0(0xC15DF20, 0xC15DFC4, 0xA));
    (((struct o14_uint *)0xC1FF290)->v) = 0x0;
    (((struct o18_uint *)0xC1FF290)->v) = 0x1;
    (((struct o18_uint *)0xC1FF120)->v) = 0xF;
    (((struct o18_uint *)0xC1FF120)->v) = (((((struct o18_int *)0xC1FF120)->v)) | 0x0);
    (((struct o10_uint *)0xC1FF2D8)->v) = 0x0;
    (((struct o14_uint *)0xC1FF2D8)->v) = 0x0;
    return (kmiInitRenderer());
}
