/* Straight-line functions with calls and guards (batch gen_dq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
int FUN_0c08835c(int, int, int);
int kmiVQallocFB(int, int, int, int, int, int);
int FUN_0c10aa20(void);
int kmytex_FBEnQueueTop(int, int, int);
int FUN_0c088eac(int a4);
int VQalloc(int a4, int a5, int a6, int a7);

int FUN_0c088eac(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x0)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF54C)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x4)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF540)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x8)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF538)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0xC)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF550)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x10)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF544)));
        *(unsigned int *)((((signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1) + a4) + 0x14)) = (*(int *)(((0xC22BB28 + (t0 << 2)) + 0x0)));
        t1 = *(int *)(((t0 << 2) + 0xC1FF2E8));
        t2 = ((0x1 - t0) << 2);
        t0 = (t0 + 0x1);
        *(unsigned int *)(((t2 + (a4 + 0x38)) + 0x0)) = t1;
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x0)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF54C)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x4)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF540)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x8)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF538)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0xC)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF550)));
        *(unsigned int *)(((a4 + (signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1)) + 0x10)) = (*(int *)(((((t0 << 2) << 2) << 1) + 0xC1FF544)));
        *(unsigned int *)((((signed char)(((((0x1 - t0) << 1) + (0x1 - t0)) << 2) << 1) + a4) + 0x14)) = (*(int *)(((0xC22BB28 + (t0 << 2)) + 0x0)));
        t1 = *(int *)(((t0 << 2) + 0xC1FF2E8));
        t2 = ((0x1 - t0) << 2);
        t0 = (t0 + 0x1);
        *(unsigned int *)(((t2 + (a4 + 0x38)) + 0x0)) = t1;
        if ((int)t0 >= (int)0x2) {
            break;
        }
    }
    if (((((struct o0_int *)0xC1FF40C)->v)) == 0) {
        *(unsigned int *)((a4 + 0x30)) = (*(int *)((((((((struct o18_int *)0xC1FF40C)->v)) & 0x1) << 2) + 0xC1FF3FC)));
        *(unsigned int *)((a4 + 0x34)) = (*(int *)(((((-(((((struct o18_int *)0xC1FF40C)->v)) & 0x1)) + 0x1) << 2) + 0xC1FF3FC)));
    } else {
        *(unsigned int *)((a4 + 0x34)) = (*(int *)((0xC1FF3FC + ((((((struct o18_int *)0xC1FF40C)->v)) & 0x1) << 2))));
        *(unsigned int *)((a4 + 0x30)) = (*(int *)(((((-(((((struct o18_int *)0xC1FF40C)->v)) & 0x1)) + 0x1) << 2) + 0xC1FF3FC)));
    }
    (((struct o40_uint *)(a4))->v) = ((((struct o0_int *)0xC1FF37C)->v));
    (((struct o44_uint *)(a4))->v) = ((((struct o4_int *)0xC1FF37C)->v));
    (((struct o48_uint *)(a4))->v) = ((((struct o0_int *)0xC22BB0C)->v));
    (((struct o4C_uint *)(a4))->v) = ((((struct o4_int *)0xC22BB0C)->v));
    (((struct o50_uint *)(a4))->v) = ((((struct o14_int *)0xC22BB0C)->v));
    (((struct o54_uint *)(a4))->v) = ((((struct o18_int *)0xC22BB0C)->v));
    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        *(unsigned int *)((((a4 + 0x58) + t0) + 0x0)) = (*(int *)((t1 + 0xC1FF448)));
        *(unsigned int *)((((a4 + 0x58) + t0) + 0x14)) = (*(int *)((t1 + 0xC1FF44C)));
        t2 = (t2 + 0x1);
        t1 = (t1 + 0x10);
        *(unsigned int *)((((0x80 + a4) + t0) + 0x0)) = (*(int *)((t0 + 0xC1FF58C)));
        *(unsigned int *)((((0x94 + a4) + t0) + 0x0)) = (*(int *)(((0xC22BB30 + t0) + 0x0)));
        t0 = (t0 + 0x4);
        if ((int)t2 >= (int)0x5) {
            break;
        }
    }
    (((struct oA8_uint *)(a4))->v) = (*(int *)0xC22BB50);
    (((struct oAC_uint *)(a4))->v) = ((((struct o3C_int *)0xC22BB0C)->v));
    return 0x0;
}

int VQalloc(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t4;
    register int t49;
    register int t9;
    register int t7;
    register int t72;
    register int t10;
    register int t1;
    int t48;
    register int t6;
    int t8;
    register int t11;
    register int t13;
    register int t46;
    register int t12;
    register int t37;
    register int t0;
    register int t5;
    register int t41;
    register int t45;
    register int t50;
    register int t111;
    register int t35;
    int t21;
    register int t22;

    *(unsigned short *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = (int)((int)a5 % (int)0x20);
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t4 = *(short *)(((int)stk + 16));
    t5 = *(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8));
    t41 = 0x0;
    t45 = a5;
    t46 = 0x0;
    t48 = 0x0;
    if (t5 != 0) {
        t6 = t4;
        t8 = t4;
        t9 = t5;
        t10 = a5;
        t11 = 0x0;
        t12 = 0x0;
        t13 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t9 + 0x10))) >= (int)t1) {
                if (t12 == 0) {
                    t12 = t9;
                }
                t8 = 0xC070A8C;
                t7 = (*(int *)((t9 + 0xC)));
                t6 = 0x800;
                t6 = ((int)((int)t7 % (int)t6));
                if (t6 != 0) {
                    t10 = (*(int *)((t9 + 0xC)));
                    *(unsigned int *)(((int)stk + 8)) = t10;
                    t10 = (t10 + 0x800);
                    t7 = (*(int *)(((int)stk + 8)));
                    t8 = 0xFFFFF800;
                    t7 = (t7 + (*(int *)((t9 + 0x10))));
                    t10 = (t10 & t8);
                    *(unsigned int *)(((int)stk + 8)) = t7;
                    if (((int)t10 < (int)t7) && (t21 = *(int *)((t9 + 0xC)), t22 = ((int)t10 >= (int)t7), t7 = t10, t7 = (t7 - t21), (int)t7 < (int)t1)) {
                        if ((int)((*(int *)(((int)stk + 8))) - t10) >= (int)t1) {
                            t11 = 0x2;
                            t13 = t9;
                            t9 = 0x0;
                        } else {
                            t9 = (*(int *)((t9 + 0x8)));
                        }
                    } else {
                        t11 = 0x1;
                        t13 = t9;
                        t9 = 0x0;
                    }
                    t35 = t7;
                    t37 = t8;
                } else {
                    t10 = (*(int *)((t9 + 0xC)));
                    t11 = 0x1;
                    t13 = t9;
                    t9 = 0x0;
                    t37 = 0xC070A8C;
                }
            } else {
                t9 = (*(int *)((t9 + 0x8)));
                t35 = t7;
                t37 = t8;
            }
            t7 = t35;
            t8 = t37;
            if (t9 == 0) {
                break;
            }
        }
        t41 = t13;
        t45 = t10;
        t46 = t11;
        t48 = t12;
    }
    t49 = t41;
    t50 = t46;
    if ((t46 == 0) && (t48 != 0)) {
        t49 = t48;
        t50 = 0x1;
    }
    t111 = 0x3;
    if (t49 != 0) {
        if (t50 == 2) {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x0;
            return (kmiVQallocFB((*(short *)(((int)stk + 16))), t45, t1, (*(int *)(((int)stk + 12))), 0x0, 0x1));
        } else {
            if ((*(int *)((t49 + 0x10))) == t1) {
                FUN_0c08835c((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC), t49);
                kmytex_FBEnQueueTop(((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t49);
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t49 + 0xC)));
                *(unsigned int *)((t49 + 0x14)) = (*(int *)(((int)stk + 12)));
                *(unsigned short *)((t49 + 0x0)) = 0x1;
                if ((*(short *)(((int)stk + 16))) == 0) {
                    *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x200);
                } else {
                    *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x400);
                }
                *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x4);
                *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t49 + 0x10))));
                return 0x0;
            } else {
                t72 = FUN_0c10aa20();
                t111 = 0x3;
                if (t72 == 0) {
                } else {
                    *(unsigned int *)((t72 + 0xC)) = (*(int *)((t49 + 0xC)));
                    *(unsigned int *)((t72 + 0x10)) = t1;
                    *(unsigned int *)((t49 + 0x10)) = ((*(int *)((t49 + 0x10))) - t1);
                    *(unsigned int *)((t49 + 0xC)) = ((*(int *)((t49 + 0xC))) + t1);
                    *(unsigned int *)(((int)stk + 8)) = ((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 8))), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t72);
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t72 + 0xC)));
                    *(unsigned int *)((t72 + 0x14)) = (*(int *)(((int)stk + 12)));
                    if ((*(short *)(((int)stk + 16))) == 0) {
                        *(unsigned short *)((t72 + 0x0)) = ((*(short *)((t72 + 0x0))) | 0x200);
                    } else {
                        *(unsigned short *)((t72 + 0x0)) = ((*(short *)((t72 + 0x0))) | 0x400);
                    }
                    *(unsigned short *)((t72 + 0x0)) = ((*(short *)((t72 + 0x0))) | 0x4);
                    *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t72 + 0x10))));
                    return 0x0;
                }
            }
        }
    }
    return t111;
}
