/* Straight-line functions with calls and guards (batch gen_dw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c08770e(int, int, int, int, int, int);
int FUN_0c08835c(int, int, int);
int FUN_0c10aa20(void);
int kmytex_FBEnQueueTop(int, int, int);
int FUN_0c087c00(int a4, int a5, int a6, int a7);

int FUN_0c087c00(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t49;
    register int t9;
    register int t7;
    register int t10;
    int t41;
    register int t69;
    register int t1;
    register int t4;
    register int t6;
    int t8;
    register int t11;
    register int t13;
    register int t56;
    register int t47;
    register int t12;
    register int t37;
    register int t0;
    register int t5;
    register int t42;
    register int t46;
    register int t50;
    register int t103;
    register int t66;
    register int t73;
    register int t83;
    register int t35;
    int t21;
    register int t63;
    register int t80;
    register int t22;

    *(unsigned short *)(((int)stk + 16)) = a4;
    t0 = (int)((int)a5 % (int)0x20);
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t4 = *(short *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 12)) = (signed char)(((t4 << 2) + t4) << 2);
    t5 = *(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8));
    t41 = 0x0;
    t42 = 0x0;
    t46 = a5;
    t47 = 0x0;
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
        t41 = t12;
        t42 = t13;
        t46 = t10;
        t47 = t11;
    }
    t49 = t42;
    t50 = t47;
    if ((t47 == 0) && (t41 != 0)) {
        t49 = t41;
        t50 = 0x1;
    }
    t103 = 0x3;
    if (t49 != 0) {
        if (t50 == 2) {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x0;
            return (FUN_0c08770e((*(short *)(((int)stk + 16))), t46, t1, a6, 0x0, 0x1));
        } else {
            if ((*(int *)((t49 + 0x10))) == t1) {
                t56 = *(int *)(((int)stk + 12));
                FUN_0c08835c(((t56 + 0xC1B1AD0) + 0x8), ((t56 + 0xC1B1AD0) + 0xC), t49);
                kmytex_FBEnQueueTop((t56 + 0xC1B1AD0), ((t56 + 0xC1B1AD0) + 0x4), t49);
                *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t49 + 0xC)));
                *(unsigned int *)((t49 + 0x14)) = a6;
                *(unsigned short *)((t49 + 0x0)) = 0x1;
                if ((*(short *)(((int)stk + 16))) == 0) {
                    t63 = ((*(short *)((t49 + 0x0))) | 0x20);
                } else {
                    t63 = ((*(short *)((t49 + 0x0))) | 0x40);
                }
                *(unsigned short *)((t49 + 0x0)) = t63;
                *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x4);
                t66 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((0xC1B1AD0 + t66) + 0x10)) = ((*(int *)(((0xC1B1AD0 + t66) + 0x10))) - (*(int *)((t49 + 0x10))));
                return 0x0;
            } else {
                t69 = FUN_0c10aa20();
                t103 = 0x3;
                if (t69 == 0) {
                } else {
                    *(unsigned int *)((t69 + 0xC)) = (*(int *)((t49 + 0xC)));
                    *(unsigned int *)((t69 + 0x10)) = t1;
                    *(unsigned int *)((t49 + 0x10)) = ((*(int *)((t49 + 0x10))) - t1);
                    *(unsigned int *)((t49 + 0xC)) = ((*(int *)((t49 + 0xC))) + t1);
                    t73 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((int)stk + 8)) = (t73 + 0xC1B1AD0);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 8))), ((t73 + 0xC1B1AD0) + 0x4), t69);
                    *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t69 + 0xC)));
                    *(unsigned int *)((t69 + 0x14)) = a6;
                    if ((*(short *)(((int)stk + 16))) == 0) {
                        t80 = ((*(short *)((t69 + 0x0))) | 0x20);
                    } else {
                        t80 = ((*(short *)((t69 + 0x0))) | 0x40);
                    }
                    *(unsigned short *)((t69 + 0x0)) = t80;
                    *(unsigned short *)((t69 + 0x0)) = ((*(short *)((t69 + 0x0))) | 0x4);
                    t83 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((0xC1B1AD0 + t83) + 0x10)) = ((*(int *)(((0xC1B1AD0 + t83) + 0x10))) - (*(int *)((t69 + 0x10))));
                    return 0x0;
                }
            }
        }
    }
    return t103;
}
