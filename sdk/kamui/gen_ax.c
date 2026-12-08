/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_0c08835c(int, int, int);
int kmiDMAtoTARequest(int, ...);
extern int _builtin_get_imask(void);
int kmiPurgeMemory(int, int);
int kmiWaitForFinishDMA(int);
int kmytex_FBEnQueueEntry(int, int, int);
int memcpy4(int, int, int);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);
int FBSortQueue(int a4, int a5);
int kmSetPixelClipping(int a4, int a5, int a6, int a7);

int kmiCopyToFrameBuffer(int a4, int a5, int a6)
{
    int stk[9];
    register int t2;

    if (((a4 & 0x1F) == 0) && (((a5 & 0x1F) == 0) && ((_builtin_get_imask()) == 0))) {
        kmiPurgeMemory(a5, a6);
        for (;;) {
            *(int *)((int)stk + 0) = ((int)stk + 4);
            t2 = kmiDMAtoTARequest(((int)stk + 4));
            if (t2 != 0x100) {
                break;
            }
        }
        (((struct o0_uint *)0xC1FF4F4)->v) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        if ((a6 & 0x1F) != 0) {
            memcpy4((0xA4000000 + (a4 + (0xFFFFFFE0 & a6))), (a5 + (0xFFFFFFE0 & a6)), (a6 & 0x1F));
        }
        if (((((struct o4_int *)0xC1FF4F4)->v)) == 1) {
            kmiWaitForFinishDMA(((((struct o0_int *)0xC1FF4F4)->v)));
        }
    } else {
        memcpy4((0xA4000000 + a4), a5, a6);
    }
    return 0x1;
}

int FBSortQueue(int a4, int a5)
{
    int stk[4];
    register int t25;
    register int t3;
    register int t4;
    register int t26;
    register int t2;
    register int t31;
    register int t24;
    register int t27;
    register int t28;
    register int t36;
    register int t22;
    register int t37;
    register int t29;
    register int t30;
    register int t6;
    register int t11;
    register int t48;
    register int t23;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t41;
    register int t42;
    register int t45;
    register int t67;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t4 = *(int *)((a4 + 0x0));
        t2 = t4;
        t3 = 0x0;
        for (;;) {
            t6 = *(int *)((t4 + 0xC));
            if ((int)(*(int *)((t2 + 0xC))) > (int)t6) {
                t4 = t2;
            }
            t2 = (*(int *)((t2 + 0x8)));
            t3 = (t3 + 0x1);
            if (t2 == 0) {
                break;
            }
        }
        if ((int)t3 > (int)0x1) {
            t11 = *(int *)((a5 + 0x0));
            if (t11 != t4) {
                FUN_0c08835c(a4, a5, t4);
                t15 = (kmytex_FBEnQueueEntry(a5, t4, (*(int *)((a5 + 0x0)))));
            } else {
                t16 = t11;
                t17 = 0x1;
                t18 = t6;
                t20 = a5;
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t48 = t15;
            if ((int)(t3 - 2) > 0) {
                t22 = t15;
                t23 = t16;
                t24 = t17;
                t25 = t18;
                t26 = t20;
                t27 = (t3 - 2);
                for (;;) {
                    t28 = *(int *)((a4 + 0x0));
                    t36 = t28;
                    t37 = t28;
                    if ((int)t27 > 0) {
                        t29 = 0x0;
                        t30 = t28;
                        t31 = t28;
                        for (;;) {
                            t31 = (*(int *)((t31 + 0x8)));
                            t25 = (*(int *)((t30 + 0xC)));
                            t24 = (*(int *)((t31 + 0xC)));
                            t29 = (t29 + 0x1);
                            if ((int)t24 > (int)t25) {
                                t30 = t31;
                            }
                            if ((int)t29 >= (int)t27) {
                                break;
                            }
                        }
                        t36 = t30;
                        t37 = t31;
                    }
                    if (t37 != t36) {
                        t26 = a5;
                        t22 = (FUN_0c08835c(a4, t26, t36));
                        t26 = t36;
                        t22 = (kmytex_FBEnQueueEntry(a5, t26, t37));
                    } else {
                        t41 = t23;
                        t42 = t24;
                        t45 = t26;
                    }
                    t23 = t41;
                    t24 = t42;
                    t25 = (*(int *)(((int)stk + 0)));
                    t26 = t45;
                    t27 = (t27 - 1);
                    t25 = (t25 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t25;
                    if ((int)t25 >= (int)(t3 - 2)) {
                        break;
                    }
                }
                t48 = t22;
            }
            return t48;
        }
    }
    return t67;
}

int kmSetPixelClipping(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    if (((int)a4 <= (int)a6) && ((int)a5 <= (int)a7)) {
        t0 = a6;
        if ((int)a6 > (int)0x7FF) {
            t0 = 0x7FF;
        }
        t2 = a7;
        if ((int)a7 > (int)0x7FF) {
            t2 = 0x7FF;
        }
        t8 = a4;
        t9 = a5;
        t10 = t0;
        t11 = t2;
        if ((*(int *)0xC1FF0F8) == 4) {
            t8 = ((a4 + 0x1) & 0xFFFFFFFE);
            t9 = ((a5 + 0x1) & 0xFFFFFFFE);
            t10 = (t0 & 0xFFFFFFFE);
            t11 = (t2 & 0xFFFFFFFE);
        }
        (((struct o0_uint *)0xC1FF37C)->v) = ((t8 & 0x7FF) | ((t10 & 0x7FF) << 16));
        (((struct o4_uint *)0xC1FF37C)->v) = (((t11 & 0x7FF) << 16) | (t9 & 0x7FF));
        return 0x0;
    }
    return 0xDDDD;
}
