/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c0898e0(int, int, int);
int FUN_0c089f60(int, int, int, int, int, int);
int FUN_0c08a720(void);
int FUN_0c08a964(void);
int FUN_0c08ac40(void);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiPurgeCache(int);
int kmiWriteDispModeRegisters(void);
int kmtex_GetTextureLevel(int, int);
int FUN_0c08471c(int a4, int a5, int a6, int a7);
int FUN_0c086060(int a4, int a5, int a6);
int FUN_0c0fd2ce(int a4, int a5, int a6);

int FUN_0c08471c(int a4, int a5, int a6, int a7)
{
    int stk[9];
    int t2;
    register int t72;
    register int t7;
    register int t9;
    register int t11;
    register int t33;
    register int t28;
    register int t29;
    register int t6;
    register int t64;
    register int t65;
    register int t17;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    t2 = FUN_0c0898e0(0xC15DCE0, 0xC15DCF4, (*(int *)(((int)stk + 0))));
    *(unsigned int *)(((int)stk + 0)) = (FUN_0c0898e0(0xC15DCE0, 0xC15DD00, (*(int *)(((int)stk + 4)))));
    t6 = FUN_0c0898e0(0xC15DCE0, 0xC15DD0C, (*(int *)(((int)stk + 8))));
    (((struct o0_uint *)0xC1FF0F0)->v) = (0x3 & t2);
    t7 = 0x0;
    if ((a5 != 0) && ((a5 != 1) && ((a5 != 3) && ((a5 != 4) && (a5 != 5))))) {
        t7 = 0x1;
    }
    t9 = 0x0;
    if ((*(int *)(((int)stk + 0))) != 0) {
        t9 = 0x1;
    }
    t11 = 0x0;
    if (t6 != 0) {
        t11 = 0x1;
    }
    t72 = t7;
    if (t7 != 0) {
    } else {
        (((struct o4_uint *)0xC1FF0F0)->v) = t2;
        (((struct o8_uint *)0xC1FF0F0)->v) = a5;
        (((struct oC_uint *)0xC1FF0F0)->v) = t11;
        (((struct o10_uint *)0xC1FF0F0)->v) = t9;
        if (((((struct o4_int *)0xC1FF0F0)->v)) == 1) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)0xC1FF3E8 = 0x1E0;
            t28 = 0x280;
            t29 = 0x1E0;
        } else {
            if (((((((struct o4_int *)0xC1FF0F0)->v)) & 0x1) != 1) && ((t17 = (((struct o4_int *)0xC1FF0F0)->v), (t17 & 44) != 0) && (0x1 != 0))) {
                *(unsigned int *)(((int)stk + 0)) = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 0)) = 0x0;
            }
            t28 = 0x140;
            if ((((((struct o4_int *)0xC1FF0F0)->v)) & 16) != 0) {
                t28 = 0x280;
            }
            t29 = 0xF0;
            if ((((((struct o4_int *)0xC1FF0F0)->v)) & 32) != 0) {
                t29 = 0x1E0;
            }
            *(unsigned int *)0xC1FF3E8 = 0xF0;
        }
        t33 = (((struct o0_int *)0xC1FF0F0)->v);
        if (t33 != 0) {
            if (t33 != 1) {
                t72 = 0x1;
                if (t33 != 2) {
                } else {
                    FUN_0c08a720();
                    t72 = 0x0;
                }
            } else {
                FUN_0c08ac40();
                t72 = 0x0;
            }
        } else {
            FUN_0c08a964();
            t72 = 0x0;
        }
        t64 = t9;
        t65 = t11;
        FUN_0c089f60(t28, t29, a5, (*(int *)(((int)stk + 0))), t65, t64);
        kmiWriteDispModeRegisters();
    }
    return t72;
}

int FUN_0c086060(int a4, int a5, int a6)
{
    int stk[12];
    register int t50;
    register int t52;
    register int t0;
    register int t5;
    register int t7;
    register int t23;
    register int t25;
    register int t6;
    register int t24;
    register int t51;
    register int t8;
    register int t9;
    register int t15;
    register int t26;
    register int t27;
    register int t36;
    register int t37;
    register int t53;
    register int t54;
    register int t55;
    register int t56;
    register int t57;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if (a6 != 1) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        if ((int)a6 <= (int)0x4) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + 0x800), 0x10);
            if (a6 == 2) {
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (*(signed char *)((a5 + 0x0)));
            } else {
                t5 = ((((int)stk + 0) + 0x8) + 0x2);
                t6 = 0x0;
                t7 = a5;
                for (;;) {
                    t8 = *(signed char *)((t7 + 0x0));
                    t7 = (t7 + 0x1);
                    t6 = (t6 + 0x2);
                    *(unsigned char *)((t5 + 0x0)) = t8;
                    t5 = (t5 + 0x1);
                    t9 = *(signed char *)((t7 + 0x0));
                    t7 = (t7 + 0x1);
                    *(unsigned char *)((t5 + 0x0)) = t9;
                    t5 = (t5 + 0x1);
                    if ((int)t6 >= (int)0x4) {
                        break;
                    }
                }
            }
            t15 = *(int *)((a4 + 0x1C));
            kmiPurgeCache((((int)stk + 0) + 0x8));
            kmiPurgeCache(((((int)stk + 0) + 0x8) + 0x20));
            kmiCopyToFrameBuffer((t15 + 0x800), (((int)stk + 0) + 0x8), 0x10);
        } else {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0xC15DE44 + ((t0 - 1) << 2)))) + 0x7FA)), 0x10);
            t23 = ((((int)stk + 0) + 0x8) + 0x6);
            t24 = 0x0;
            t25 = a5;
            for (;;) {
                t26 = *(signed char *)((t25 + 0x0));
                t25 = (t25 + 0x1);
                t24 = (t24 + 0x2);
                *(unsigned char *)((t23 + 0x0)) = t26;
                t23 = (t23 + 0x1);
                t27 = *(signed char *)((t25 + 0x0));
                t25 = (t25 + 0x1);
                *(unsigned char *)((t23 + 0x0)) = t27;
                t23 = (t23 + 0x1);
                if ((int)t24 >= (int)0xA) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + ((*(int *)((0xC15DE44 + ((t0 - 1) << 2)))) + 0x7FA));
            kmiPurgeCache((((int)stk + 0) + 0x8));
            kmiPurgeCache(((((int)stk + 0) + 0x8) + 0x20));
            kmiCopyToFrameBuffer((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x10);
            if ((unsigned int)((*(int *)(((t0 << 2) + 0xC15DE18))) - 16) > (unsigned int)0x0) {
                t36 = *(int *)((0xC15DE44 + ((t0 - 1) << 2)));
                t37 = *(int *)((a4 + 0x1C));
                *(unsigned int *)(((int)stk + 0)) = (a5 + 0xA);
                kmiCopyToFrameBuffer((t37 + (t36 + 0x80A)), (a5 + 0xA), ((*(int *)(((t0 << 2) + 0xC15DE18))) - 16));
            }
            *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0xC15DE44 + (t0 << 2)))) + 0x7FA)), 0x10);
            t50 = (*(int *)(((int)stk + 4)));
            t51 = 0x0;
            t52 = (((*(int *)(((t0 << 2) + 0xC15DE18))) + a5) - 6);
            for (;;) {
                t53 = *(signed char *)((t52 + 0x0));
                t52 = (t52 + 0x1);
                t51 = (t51 + 0x3);
                *(unsigned char *)((t50 + 0x0)) = t53;
                t50 = (t50 + 0x1);
                t54 = *(signed char *)((t52 + 0x0));
                t52 = (t52 + 0x1);
                *(unsigned char *)((t50 + 0x0)) = t54;
                t50 = (t50 + 0x1);
                t55 = *(signed char *)((t52 + 0x0));
                t52 = (t52 + 0x1);
                *(unsigned char *)((t50 + 0x0)) = t55;
                t50 = (t50 + 0x1);
                if ((int)t51 >= (int)0x6) {
                    break;
                }
            }
            t56 = *(int *)((0xC15DE44 + (t0 << 2)));
            t57 = *(int *)((a4 + 0x1C));
            kmiPurgeCache((((int)stk + 0) + 0x8));
            kmiPurgeCache(((((int)stk + 0) + 0x8) + 0x20));
            kmiCopyToFrameBuffer((t57 + (t56 + 0x7FA)), (((int)stk + 0) + 0x8), 0x10);
        }
    }
    return 0x0;
}

int FUN_0c0fd2ce(int a4, int a5, int a6)
{
    int stk[14];
    register int t66;
    register int t68;
    register int t5;
    register int t6;
    register int t10;
    register int t11;
    register int t31;
    register int t37;
    register int t39;
    register int t3;
    register int t7;
    register int t12;
    register int t38;
    register int t67;
    register int t52;
    register int t8;
    register int t9;
    register int t13;
    register int t14;
    register int t40;
    register int t41;
    register int t50;
    register int t51;
    register int t69;
    register int t70;
    register int t71;
    register int t73;
    register int t74;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (kmtex_GetTextureLevel(a6, a6));
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
    if ((int)a6 <= (int)0x4) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0x10), (*(int *)((a4 + 0x1C))), 0x10);
        t3 = *(int *)(((int)stk + 4));
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 0) + 0x10) + 0x1)) = (*(signed char *)((t3 + 0x0)));
        } else {
            if (a6 == 2) {
                t5 = ((((int)stk + 0) + 0x10) + 0x2);
                t6 = t3;
                t7 = 0x0;
                for (;;) {
                    t8 = *(signed char *)((t6 + 0x0));
                    t6 = (t6 + 0x1);
                    t7 = (t7 + 0x2);
                    *(unsigned char *)((t5 + 0x0)) = t8;
                    t5 = (t5 + 0x1);
                    t9 = *(signed char *)((t6 + 0x0));
                    t6 = (t6 + 0x1);
                    *(unsigned char *)((t5 + 0x0)) = t9;
                    t5 = (t5 + 0x1);
                    if ((int)t7 >= (int)0x2) {
                        break;
                    }
                }
            } else {
                t10 = ((((int)stk + 0) + 0x10) + 0x4);
                t11 = t3;
                t12 = 0x0;
                for (;;) {
                    t13 = *(signed char *)((t11 + 0x0));
                    t11 = (t11 + 0x1);
                    t12 = (t12 + 0x2);
                    *(unsigned char *)((t10 + 0x0)) = t13;
                    t10 = (t10 + 0x1);
                    t14 = *(signed char *)((t11 + 0x0));
                    t11 = (t11 + 0x1);
                    *(unsigned char *)((t10 + 0x0)) = t14;
                    t10 = (t10 + 0x1);
                    if ((int)t12 >= (int)0x8) {
                        break;
                    }
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        kmiPurgeCache((((int)stk + 0) + 0x10));
        kmiPurgeCache(((((int)stk + 0) + 0x10) + 0x20));
        kmiCopyToFrameBuffer((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x10), 0x10);
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
        t31 = *(int *)(((int)stk + 8));
        kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0xC15DEC8 + (t31 << 2)))) - 12)), 0x10);
        t37 = ((((int)stk + 0) + 0x10) + 0xC);
        t38 = 0x0;
        t39 = (*(int *)(((int)stk + 4)));
        for (;;) {
            t40 = *(signed char *)((t39 + 0x0));
            t39 = (t39 + 0x1);
            t38 = (t38 + 0x2);
            *(unsigned char *)((t37 + 0x0)) = t40;
            t37 = (t37 + 0x1);
            t41 = *(signed char *)((t39 + 0x0));
            t39 = (t39 + 0x1);
            *(unsigned char *)((t37 + 0x0)) = t41;
            t37 = (t37 + 0x1);
            if ((int)t38 >= (int)0x4) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + ((*(int *)((0xC15DEC8 + (t31 << 2)))) - 12));
        kmiPurgeCache((((int)stk + 0) + 0x10));
        kmiPurgeCache(((((int)stk + 0) + 0x10) + 0x20));
        kmiCopyToFrameBuffer((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10), 0x10);
        if ((unsigned int)((*(int *)((0xC15DEF4 + (t31 << 2)))) - 16) > (unsigned int)0x0) {
            t50 = *(int *)((0xC15DEC8 + (t31 << 2)));
            t51 = *(int *)((a4 + 0x1C));
            t52 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (t52 + 0x4);
            kmiCopyToFrameBuffer((t51 + (t50 + 0x4)), (t52 + 0x4), ((*(int *)((0xC15DEF4 + (t31 << 2)))) - 16));
        }
        *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x10);
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0x10), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0xC15DEC8 + (((*(int *)(((int)stk + 8))) + 0x1) << 2)))) - 12)), 0x10);
        t66 = (*(int *)(((int)stk + 12)));
        t67 = 0x0;
        t68 = (((*(int *)(((t31 << 2) + 0xC15DEF4))) + (*(int *)(((int)stk + 4)))) - 12);
        for (;;) {
            t69 = *(signed char *)((t68 + 0x0));
            t68 = (t68 + 0x1);
            t67 = (t67 + 0x3);
            *(unsigned char *)((t66 + 0x0)) = t69;
            t66 = (t66 + 0x1);
            t70 = *(signed char *)((t68 + 0x0));
            t68 = (t68 + 0x1);
            *(unsigned char *)((t66 + 0x0)) = t70;
            t66 = (t66 + 0x1);
            t71 = *(signed char *)((t68 + 0x0));
            t68 = (t68 + 0x1);
            *(unsigned char *)((t66 + 0x0)) = t71;
            t66 = (t66 + 0x1);
            if ((int)t67 >= (int)0xC) {
                break;
            }
        }
        t73 = *(int *)((a4 + 0x1C));
        t74 = *(int *)((0xC15DEC8 + (((*(int *)(((int)stk + 8))) + 0x1) << 2)));
        kmiPurgeCache((((int)stk + 0) + 0x10));
        kmiPurgeCache(((((int)stk + 0) + 0x10) + 0x20));
        kmiCopyToFrameBuffer((t73 + (t74 - 12)), (((int)stk + 0) + 0x10), 0x10);
    }
    return 0x0;
}
