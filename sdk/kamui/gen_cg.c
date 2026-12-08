/* Straight-line functions with calls and guards (batch gen_cg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiGetSysConfigFlag(void);
int kmiGetDisplayData(int, int, int, float, float, float, float, float);
int FUN_0c086780(void);
int FUN_0c08835c(int, int, int);
int kmiDMAtoTARequest(int, ...);
int FUN_0c0898e0(int, int, int);
int FUN_0c08addc(int, int, int);
int FUN_0c1092e0(int, int);
int FUN_0c10aa20(void);
int kmiAddSysConfigFlag(int);
int kmiWaitForFinishDMA(int);
int kmiWriteRegister_0c08ada4(int, int);
int kmytex_FBEnQueueTop(int, int, int);
int memcpy4(int, int, int);
int FUN_0c0fa6c0(int a4);
int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8);
int kmiFBallocQueue(int a4, int a5, int a6, int a7);
int kmiFBinit(void);
int FUN_0c085212(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_0c0fa6c0(int a4)
{
    int stk[14];
    register int t11;
    register int t29;
    register int t53;
    register int t77;
    register int t104;
    register int t103;
    register int t101;
    register int t98;
    register int t107;
    register int t102;
    register int t115;
    register int t106;
    register int t9;
    int t28;
    int t52;
    int t76;
    register int t10;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((struct o4_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = ((((struct oC_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = ((((struct o14_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o18_int *)0xC15D920)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = ((((struct o1C_int *)0xC15D920)->v));
    if ((((*(int *)0xC1FF530) & 1) != 0) && ((t9 = *(int *)0xC1FF40C, t9 == 0) || (t10 = *(int *)0xC1FF4E8, t10 != 32))) {
        if ((unsigned int)0x0 < (unsigned int)a4) {
            t11 = 0x0;
            for (;;) {
                memcpy4((*(int *)((((signed char)(((t11 << 2) + t11) << 2) + 0xC1FEFCC) + 0x0))), ((int)stk + 0), 0x20);
                t11 = (t11 + 0x1);
                if ((unsigned int)t11 >= (unsigned int)a4) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0xC1FF028)->v) = 0x8;
    }
    if (((*(int *)0xC1FF530) & 2) != 0) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x81000000;
        if (((*(int *)0xC1FF40C) != 0) && (t28 = *(int *)0xC1FF4E8, t28 == 33)) {
        } else {
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t29 = 0x0;
                for (;;) {
                    memcpy4((*(int *)((((signed char)(((t29 << 2) + t29) << 2) + 0xC1FEFCC) + 0x4))), ((int)stk + 0), 0x20);
                    t29 = (t29 + 0x1);
                    if ((unsigned int)t29 >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o4_uint *)0xC1FF028)->v) = 0x8;
        }
    }
    if (((*(int *)0xC1FF530) & 4) != 0) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x82000000;
        if (((*(int *)0xC1FF40C) != 0) && (t52 = *(int *)0xC1FF4E8, t52 == 34)) {
        } else {
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t53 = 0x0;
                for (;;) {
                    memcpy4((*(int *)((((signed char)(((t53 << 2) + t53) << 2) + 0xC1FEFCC) + 0x8))), ((int)stk + 0), 0x20);
                    t53 = (t53 + 0x1);
                    if ((unsigned int)t53 >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o8_uint *)0xC1FF028)->v) = 0x8;
        }
    }
    if (((*(int *)0xC1FF530) & 0x8) != 0) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x83000000;
        if (((*(int *)0xC1FF40C) != 0) && (t76 = *(int *)0xC1FF4E8, t76 == 35)) {
        } else {
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t77 = 0x0;
                for (;;) {
                    memcpy4((*(int *)((((signed char)(((t77 << 2) + t77) << 2) + 0xC1FEFCC) + 0xC))), ((int)stk + 0), 0x20);
                    t77 = (t77 + 0x1);
                    if ((unsigned int)t77 >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct oC_uint *)0xC1FF028)->v) = 0x8;
        }
    }
    t98 = *(int *)0xC1FF530;
    t115 = t98;
    if ((t98 & 16) != 0) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x84000000;
        t103 = 0;
        if ((*(int *)0xC1FF40C) != 0) {
            t101 = *(int *)0xC1FF4E8;
            if (t101 != 36) {
                t102 = t101;
                t103 = 1;
            }
        } else {
            t102 = 0xC1FF40C;
            t103 = 1;
        }
        if (t103) {
            t107 = t102;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t104 = 0x0;
                for (;;) {
                    t106 = memcpy4((*(int *)((((signed char)(((t104 << 2) + t104) << 2) + 0xC1FEFCC) + 0x10))), ((int)stk + 0), 0x20);
                    t104 = (t104 + 0x1);
                    if ((unsigned int)t104 >= (unsigned int)a4) {
                        break;
                    }
                }
                t107 = t106;
            }
            (((struct o10_uint *)0xC1FF028)->v) = 0x8;
            return t107;
        } else {
            return t101;
        }
    }
    return t115;
}

int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8)
{
    int stk[652];
    register int t33;
    register int t37;
    register int t34;
    register int t26;
    register int t64;
    register int t24;
    register int t77;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0xC15DC90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = ((((struct o4_int *)0xC15DC90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0xC15DC90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = ((((struct oC_int *)0xC15DC90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0xC15DC90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = ((((struct o14_int *)0xC15DC90)->v));
    *(unsigned int *)((((((*(int *)0xC1B1690) << 2) << 2) + 0xC1FEF5C) + 0x0)) = a4;
    *(unsigned int *)((((((*(int *)0xC1B1690) << 2) << 2) + 0xC1FEF5C) + 0x4)) = a5;
    *(unsigned int *)((((((*(int *)0xC1B1690) << 2) << 2) + 0xC1FEF5C) + 0x8)) = (*(int *)(((int)stk + 0)));
    (((struct o0_uint *)0xC1FEF58)->v) = a7;
    *(unsigned int *)((((((*(int *)0xC1B1690) << 2) << 2) + 0xC1FEF5C) + 0xC)) = a8;
    *(unsigned int *)0xC1B1690 = (((*(int *)0xC1B1690) + 0x1) & 0x1);
    (((struct oC_uint *)0xC1FF0F8)->v) = a7;
    if (((((struct o3C_int *)0xC1FEF58)->v)) != 0) {
        kmiGetDisplayData(0xFF, a7, (*(int *)(((int)stk + 0))), f4, f5, f6, f7, f8);
    }
    t24 = kmiGetSysConfigFlag();
    if (t24 == 0x80000000) {
        t26 = FUN_0c1092e0((*(int *)0xC1FEFA0), a4);
        t64 = t26;
        if (t26 == 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x1;
            *(unsigned int *)((a4 + 0x4)) = (*(int *)((((((((struct o0_int *)0xC1FF0F8)->v)) << 2) + (((int)stk + 0) + 0x4)) + 0x0)));
            *(unsigned int *)((a4 + 0x8)) = ((((struct o0_int *)0xC1FF0F8)->v));
            *(unsigned int *)((a4 + 0xC)) = ((((struct o30_int *)0xC1FEF58)->v));
            *(unsigned int *)((a4 + 0x10)) = ((((struct o34_int *)0xC1FEF58)->v));
            if (a7 == 1) {
                *(unsigned int *)((a4 + 0x18)) = 0x1;
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
            }
            if (a8 == 1) {
                t33 = (((int)stk + 0) + 0x1C);
                t34 = 0x0;
                for (;;) {
                    *(unsigned int *)((t33 + 0x0)) = 0x0;
                    t34 = (t34 + 0x2);
                    t33 = (t33 + 0x4);
                    *(unsigned int *)((t33 + 0x0)) = 0x0;
                    t33 = (t33 + 0x4);
                    if ((unsigned int)t34 >= (unsigned int)0x280) {
                        break;
                    }
                }
                if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x14)))) {
                    t37 = 0x0;
                    for (;;) {
                        FUN_0c08addc(((*(int *)((a4 + 0x1C))) + t37), (((int)stk + 0) + 0x1C), 0xA00);
                        t37 = (t37 + 0xA00);
                        if ((unsigned int)t37 >= (unsigned int)(*(int *)((a4 + 0x14)))) {
                            break;
                        }
                    }
                }
            }
            t64 = 0x0;
        }
        return t64;
    } else {
        kmiAddSysConfigFlag(0x200);
        return 0x0;
    }
    return t77;
}

int kmiFBallocQueue(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t4;
    register int t3;
    register int t0;
    register int t1;

    t0 = (int)((int)a5 % (int)0x20);
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t0 = *(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8));
    t2 = 0x0;
    if (t0 != 0) {
        t3 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t3 + 0x10))) >= (int)t1) {
                t0 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = 0x3;
    if (t2 == 0) {
    } else {
        if ((*(int *)((t2 + 0x10))) == t1) {
            FUN_0c08835c((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0xC), t2);
            kmytex_FBEnQueueTop(((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x4), t2);
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a7 != 8) {
                t3 = 0x3;
                if ((short)a7 != 0x2000) {
                } else {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t2 + 0xC)));
                    *(unsigned int *)((t2 + 0x14)) = a6;
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x2000);
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                    *(unsigned int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t2 + 0x10))));
                    t3 = 0x0;
                }
                t4 = t3;
            } else {
                *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t2 + 0x14)) = a6;
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x8);
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                *(unsigned int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t2 + 0x10))));
                t4 = 0x0;
            }
            t3 = t4;
        } else {
            t4 = FUN_0c10aa20();
            t3 = 0x3;
            if (t4 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t1;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t1);
                *(unsigned int *)((t2 + 0xC)) = (t1 + (*(int *)((t2 + 0xC))));
                kmytex_FBEnQueueTop(((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x4), t4);
                if ((short)a7 != 8) {
                    t1 = 0x3;
                    if ((short)a7 != 0x2000) {
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t4 + 0xC)));
                        *(unsigned int *)((t4 + 0x14)) = a6;
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x2000);
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                        *(unsigned int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t4 + 0x10))));
                        t1 = 0x0;
                    }
                    t2 = t1;
                } else {
                    *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t4 + 0xC)));
                    *(unsigned int *)((t4 + 0x14)) = a6;
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x8);
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                    *(unsigned int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t4 + 0x10))));
                    t2 = 0x0;
                }
                t3 = t2;
            }
        }
        return t3;
    }
    return t0;
}

int kmiFBinit(void)
{
    register int t1;
    register int t0;

    if (((((struct o0_int *)0xC1B1AB8)->v)) == 1) {
        t0 = FUN_0c0898e0(0xC15DFD8, 0xC15DFE4, 0x0);
        if (t0 == 1) {
            *(unsigned int *)0xC1FF0E8 = 0x1000000;
            (((struct o4_uint *)0xC1B1AB8)->v) = 0x1000000;
            (((struct o8_uint *)0xC1B1AB8)->v) = 0x0;
            (((struct oC_uint *)0xC1B1AB8)->v) = 0x1000000;
            (((struct o10_uint *)0xC1B1AB8)->v) = 0x1000000;
            (((struct o14_uint *)0xC1B1AB8)->v) = 0x0;
            kmiWriteRegister_0c08ada4(0xE4, 0x0);
        } else {
            *(unsigned int *)0xC1FF0E8 = 0x800000;
            (((struct o4_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o8_uint *)0xC1B1AB8)->v) = 0x0;
            (((struct oC_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o10_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o14_uint *)0xC1B1AB8)->v) = 0x0;
            kmiWriteRegister_0c08ada4(0xE4, 0x0);
        }
        FUN_0c086780();
        (((struct o28_uint *)0xC1B1AB8)->v) = ((((struct oC_int *)0xC1B1AB8)->v));
        (((struct o3C_uint *)0xC1B1AB8)->v) = ((((struct o14_int *)0xC1B1AB8)->v));
        t0 = FUN_0c10aa20();
        t1 = 0x3;
        if (t0 == 0) {
        } else {
            *(unsigned int *)((t0 + 0xC)) = ((((struct o8_int *)0xC1B1AB8)->v));
            *(unsigned int *)((t0 + 0x10)) = ((((struct oC_int *)0xC1B1AB8)->v));
            *(unsigned int *)((t0 + 0x8)) = ((((struct o20_int *)0xC1B1AB8)->v));
            (((struct o20_uint *)0xC1B1AB8)->v) = t0;
            *(unsigned int *)((t0 + 0x4)) = ((((struct o24_int *)0xC1B1AB8)->v));
            (((struct o24_uint *)0xC1B1AB8)->v) = t0;
            t1 = 0x0;
        }
        return t1;
    } else {
        t1 = FUN_0c0898e0(0xC15DFD8, 0xC15DFE4, 0x0);
        if (t1 == 1) {
            *(unsigned int *)0xC1FF0E8 = 0x1000000;
            (((struct o4_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o8_uint *)0xC1B1AB8)->v) = 0x0;
            (((struct oC_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o10_uint *)0xC1B1AB8)->v) = 0x800000;
            (((struct o14_uint *)0xC1B1AB8)->v) = 0x800000;
            kmiWriteRegister_0c08ada4(0xE4, 0x0);
        } else {
            *(unsigned int *)0xC1FF0E8 = 0x800000;
            (((struct o4_uint *)0xC1B1AB8)->v) = 0x400000;
            (((struct o8_uint *)0xC1B1AB8)->v) = 0x0;
            (((struct oC_uint *)0xC1B1AB8)->v) = 0x400000;
            (((struct o10_uint *)0xC1B1AB8)->v) = 0x400000;
            (((struct o14_uint *)0xC1B1AB8)->v) = 0x400000;
            kmiWriteRegister_0c08ada4(0xE4, 0x0);
        }
        FUN_0c086780();
        (((struct o28_uint *)0xC1B1AB8)->v) = ((((struct oC_int *)0xC1B1AB8)->v));
        (((struct o3C_uint *)0xC1B1AB8)->v) = ((((struct o14_int *)0xC1B1AB8)->v));
        t1 = FUN_0c10aa20();
        t0 = 0x3;
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0xC)) = ((((struct o8_int *)0xC1B1AB8)->v));
            *(unsigned int *)((t1 + 0x10)) = ((((struct oC_int *)0xC1B1AB8)->v));
            *(unsigned int *)((t1 + 0x8)) = ((((struct o20_int *)0xC1B1AB8)->v));
            (((struct o20_uint *)0xC1B1AB8)->v) = t1;
            *(unsigned int *)((t1 + 0x4)) = ((((struct o24_int *)0xC1B1AB8)->v));
            (((struct o24_uint *)0xC1B1AB8)->v) = t1;
            t1 = FUN_0c10aa20();
            t0 = 0x3;
            if (t1 == 0) {
            } else {
                *(unsigned int *)((t1 + 0xC)) = ((((struct o10_int *)0xC1B1AB8)->v));
                *(unsigned int *)((t1 + 0x10)) = ((((struct o14_int *)0xC1B1AB8)->v));
                *(unsigned int *)((t1 + 0x8)) = ((((struct o34_int *)0xC1B1AB8)->v));
                (((struct o34_uint *)0xC1B1AB8)->v) = t1;
                *(unsigned int *)((t1 + 0x4)) = ((((struct o38_int *)0xC1B1AB8)->v));
                (((struct o38_uint *)0xC1B1AB8)->v) = t1;
                return 0x0;
            }
        }
    }
    return t0;
}

int FUN_0c085212(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[7];
    register int t54;
    int t2;
    register int t5;
    register int t38;
    register int t8;
    register int t9;
    register int t10;
    register int t26;
    register int t4;
    register int t59;
    int t3;
    register int t28;

    t59 = 0x7;
    if ((0x1F & a5) == 0) {
        t2 = *(int *)((a4 + 0x18));
        t54 = 0x4;
        if (((t2 & 0x1) == 0) && (((0x4 & t2) == 0) && (((0x8 & t2) == 0) && (((0x20 & t2) == 0) && (t3 = *(int *)((a4 + 0x8)), (t3 & 0x18000000) != 0))))) {
            t5 = 0;
            if (a8 != 3) {
                if (a8 == 6) {
                    t4 = 0x0;
                    t5 = 1;
                }
            } else {
                t4 = 0x1;
                t5 = 1;
            }
            if (t5) {
                t38 = 0x4;
                if (((int)a6 >= (int)0x1) && (((int)a6 <= (int)0x40) && (((int)a7 >= (int)0x1) && ((int)a7 <= (int)0x40)))) {
                    t8 = a7;
                    t9 = 0x1;
                    t10 = (a6 - 1);
                    if ((int)(a6 * a7) >= (int)0x2) {
                    } else {
                        t8 = ((unsigned int)((unsigned int)(*(int *)((a4 + 0x10))) >> 2) >> 2);
                        t9 = 0x0;
                        t10 = (((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) - 1);
                    }
                    
                    kmiWriteRegister_0c08ada4(0x14C, ((((((t4 & 0x1) << 16) << 8) | ((t9 & 0x1) << 16)) | (((t8 - 1) & 0x3F) << 8)) | (t10 & 0x3F)));
                    kmiWriteRegister_0c08ada4(0x148, ((*(int *)((a4 + 0x1C))) & 0xFFFFF8));
                    for (;;) {
                        *(int *)((int)stk + 0) = ((int)stk + 4);
                        t26 = kmiDMAtoTARequest(((int)stk + 4));
                        t28 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
                        if (t26 != 0x100) {
                            break;
                        }
                    }
                    t38 = 0x8;
                    if (t26 != 0) {
                    } else {
                        if (a9 == 1) {
                            kmiWaitForFinishDMA(t28);
                        }
                        t38 = 0x0;
                    }
                }
                t54 = t38;
            } else {
                t54 = 0x4;
            }
        }
        return t54;
    }
    return t59;
}
