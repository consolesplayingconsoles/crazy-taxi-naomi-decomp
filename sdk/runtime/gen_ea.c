/* Straight-line functions with calls and guards (batch gen_ea): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c07ef8e(int, int, int, int, int);
int FUN_0c07f420(int);
int FUN_0c07f4c6(int, int, int, int, int, int, int);
int FUN_0c07f760(int);
int kmiGetDisplayData(int, int, int);
int FUN_0c086ba0(int, int, int);
int FUN_0c08d846(int, ...);
int FUN_0c0fa540(int, int, int, int, int, int);
int FUN_0c0fa6c0(int);
int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8);

int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8)
{
    int stk[34];
    register int t117;
    register int t101;
    register int t30;
    register int t107;
    register int t69;
    register int t50;
    register int t52;
    register int t31;
    register int t37;
    register int t38;
    register int t39;
    register int t49;
    register int t51;
    register int t53;
    register int t102;
    register int t118;
    register int t12;
    register int t35;
    register int t45;
    register int t46;
    register int t77;
    register int t136;
    register int t81;
    int t91;
    register int t84;
    register int t88;
    register int t90;
    register int t120;
    register int t125;
    register int t67;
    register int t71;
    register int t73;
    register int t103;
    register int t104;
    register int t108;
    register int t109;
    register int t119;
    register int t121;
    register int t123;
    register int t144;

    stk[25] = a8;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 24)) = a7;
    *(unsigned int *)(((((int)stk + 16) + 0x14) + 0x0)) = ((((struct o0_int *)0xC15D8E0)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x14) + 0x4)) = ((((struct o4_int *)0xC15D8E0)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x14) + 0x8)) = ((((struct o8_int *)0xC15D8E0)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x14) + 0xC)) = ((((struct oC_int *)0xC15D8E0)->v));
    (((struct o0_uint *)0xC1FEF94)->v) = 0x1;
    if (((*(int *)0xC1FF0D8) & 64) != 0) {
        *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x20);
    }
    (((struct o0_uint *)0xC1FEF40)->v) = a4;
    (((struct o4_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 16)));
    (((struct o8_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 20)));
    (((struct oC_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 24)));
    (((struct o10_uint *)0xC1FEF40)->v) = a8;
    if (((((struct o0_int *)0xC1B15F0)->v)) != 0x80000000) {
        t12 = (((struct o0_int *)0xC1B15F0)->v);
        (((struct o0_uint *)0xC1B15F0)->v) = (t12 | 0x100);
        t144 = 0x0;
        if ((t12 | 0x100) == 0xB00) {
            (((struct o0_uint *)0xC1B15F0)->v) = 0x80000000;
            return (FUN_0c07f760(((((struct o0_int *)0xC1FEF94)->v))));
        }
    } else {
        *(int *)((int)stk + 12) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = (FUN_0c07ef8e((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), a8, 0x0));
        *(unsigned int *)((a4 + 0x10)) = ((((struct o10_int *)0xC1FF520)->v));
        (((struct o4_uint *)0xC1B15F0)->v) = 0x0;
        t30 = 0xC1FF028;
        t31 = 0x0;
        for (;;) {
            *(unsigned int *)((t30 + 0x0)) = 0x0;
            t31 = (t31 + 0x2);
            t30 = (t30 + 0x4);
            *(unsigned int *)((t30 + 0x0)) = 0x0;
            t30 = (t30 + 0x4);
            if ((unsigned int)t31 >= (unsigned int)0x4) {
                break;
            }
        }
        t35 = FUN_0c0fa540((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), a8, 0x0, 0x0);
        *(unsigned int *)(((int)stk + 32)) = t35;
        FUN_0c07f420(t35);
        t37 = *(int *)(((int)stk + 16));
        t38 = *(int *)(((int)stk + 20));
        t39 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 28)) = (((((*(int *)(((int)stk + 28))) << 2) << 1) + (((t37 + t38) + t39) + a8)) + 0xA0);
        *(unsigned int *)(((((int)stk + 16) + 0x24) + 0x0)) = (*(int *)(((int)stk + 16)));
        *(unsigned int *)(((((int)stk + 16) + 0x24) + 0x4)) = (*(int *)(((int)stk + 20)));
        *(unsigned int *)(((((int)stk + 16) + 0x24) + 0x8)) = (*(int *)(((int)stk + 24)));
        *(unsigned int *)(((((int)stk + 16) + 0x24) + 0xC)) = a8;
        t45 = *(int *)(((((int)stk + 16) + 0x24) + 0x0));
        t49 = t45;
        if (t45 != 0) {
            t46 = *(int *)(((((int)stk + 16) + 0x24) + 0x0));
            *(unsigned int *)(((((int)stk + 16) + 0x24) + 0x0)) = (t46 - 16);
            t49 = (t46 - 16);
        }
        *(unsigned int *)(((int)stk + 16)) = ((((int)stk + 16) + 0x24) + 0x4);
        t50 = a8;
        t51 = ((((int)stk + 16) + 0x24) + 0x4);
        t52 = ((((int)stk + 16) + 0x24) + 0x4);
        t53 = 0x1;
        for (;;) {
            if ((unsigned int)t53 >= (unsigned int)0x4) {
                break;
            }
            t49 = (*(int *)((t51 + 0x0)));
            t53 = (t53 + 0x1);
            if (t49 != 0) {
                t50 = (*(int *)((t52 + 0x0)));
                t50 = (t50 - 16);
                *(unsigned int *)((t52 + 0x0)) = t50;
            }
            t51 = (t51 + 0x4);
            t52 = (t52 + 0x4);
        }
        (((struct o4_uint *)0xC1FEF40)->v) = (*(int *)(((((int)stk + 16) + 0x24) + 0x0)));
        (((struct o8_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 16) + 0x24) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 16) + 0x24) + 0x8);
        (((struct oC_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 16) + 0x24) + 0x8) + 0x0)));
        (((struct o10_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 16) + 0x24) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((((int)stk + 16) + 0x24) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)((((((int)stk + 16) + 0x24) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
        t67 = (*(int *)((((((int)stk + 16) + 0x24) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 100)) = t67;
        t69 = 0x2;
        if ((*(int *)0xC1FF40C) == 1) {
            t69 = 0x1;
        }
        t71 = t69;
        t73 = (*(int *)(((int)stk + 28)));
        t77 = FUN_0c07f4c6((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 20))), t67, 0x0, t73, t71);
        t136 = t77;
        if (t77 == 0) {
            kmiGetDisplayData(0xFF, ((((struct o18_int *)0xC1FEF40)->v)), ((((struct o24_int *)0xC1FEF40)->v)));
            t81 = (((t37 + t38) + t39) + a8);
            if ((unsigned int)(((t37 + t38) + t39) + a8) < (unsigned int)0x10000) {
                t81 = 0x10000;
            }
            (((struct o4_uint *)0xC1FEF94)->v) = ((t81 << 2) + ((((struct o10_int *)0xC1FEF94)->v)));
            t84 = (((struct oC_int *)0xC1FEF94)->v);
            if ((unsigned int)((((struct o4_int *)0xC1FEF94)->v)) > (unsigned int)((-t84) + 0x200000)) {
                (((struct o4_uint *)0xC1FEF94)->v) = ((-t84) + 0x200000);
            }
            t88 = FUN_0c086ba0(((((struct o4_int *)0xC1FEF94)->v)), 0xC1FF020, 0xC1FF024);
            if (t88 == 0) {
                (((struct o0_uint *)0xC1FF520)->v) = ((((struct o4_int *)0xC1FEF94)->v));
                *(int *)((int)stk + 12) = 0x0;
                t90 = (((struct o18_int *)0xC1FEF40)->v);
                t91 = *(int *)(((int)stk + 32));
                *(int *)((int)stk + 8) = ((~t90) & t91);
                *(volatile int *)0xC1FF148;
                *(volatile int *)0xC1FF144;
                *(volatile int *)0xC1FF140;
                *(volatile int *)0xC1FF13C;
                FUN_0c08d846(((~t90) & t91), 0x0);
                (((struct o20_uint *)0xC1FEFD4)->v) = ((((struct o38_int *)0xC1FEF94)->v));
                (((struct o24_uint *)0xC1FEFD4)->v) = ((((struct o3C_int *)0xC1FEF94)->v));
                (((struct o28_uint *)0xC1FEFD4)->v) = ((((struct o0_int *)0xC1FEFD4)->v));
                (((struct o2C_uint *)0xC1FEFD4)->v) = ((((struct o4_int *)0xC1FEFD4)->v));
                t101 = 0x0;
                t102 = 0x0;
                for (;;) {
                    t103 = *(int *)((0xC1FEFF4 + t101));
                    t104 = t101;
                    t101 = (t101 + 0x4);
                    *(unsigned int *)((0xC1FF008 + t104)) = t103;
                    t102 = (t102 + 0x2);
                    *(unsigned int *)((0xC1FF008 + t101)) = (*(int *)((0xC1FEFF4 + t101)));
                    t101 = (t101 + 0x4);
                    if ((unsigned int)t102 >= (unsigned int)0x4) {
                        break;
                    }
                }
                (((struct o14_uint *)0xC1FEF94)->v) = 0x0;
                (((struct o18_uint *)0xC1FEF94)->v) = 0x0;
                (((struct o1C_uint *)0xC1FEF94)->v) = 0x0;
                (((struct o20_uint *)0xC1FEF94)->v) = 0x0;
                (((struct o24_uint *)0xC1FEF94)->v) = 0xC1FEFCC;
                (((struct o28_uint *)0xC1FEF94)->v) = 0xC1FEFF4;
                if ((unsigned int)0x0 < (unsigned int)t69) {
                    t107 = 0x0;
                    for (;;) {
                        t108 = (signed char)(((t107 << 2) + t107) << 2);
                        t109 = t107;
                        t107 = (t107 + 0x1);
                        *(unsigned int *)(((t109 << 2) + 0xC1FEFC4)) = (t108 + 0xC1FEFCC);
                        if ((unsigned int)t107 >= (unsigned int)t69) {
                            break;
                        }
                    }
                }
                FUN_0c0fa6c0(t69);
                t117 = 0x0;
                t118 = 0x0;
                for (;;) {
                    t119 = *(int *)((0xC1FF028 + t117));
                    t118 = (t118 + 0x2);
                    t120 = (((struct o28_int *)0xC1FEF94)->v);
                    t121 = *(int *)(((t120 + t117) + 0x0));
                    t123 = (t120 + t117);
                    t117 = (t117 + 0x4);
                    *(unsigned int *)((t123 + 0x0)) = (t121 + (t119 << 2));
                    t125 = (((struct o28_int *)0xC1FEF94)->v);
                    *(unsigned int *)(((t125 + t117) + 0x0)) = ((*(int *)(((t125 + t117) + 0x0))) + ((*(int *)((0xC1FF028 + t117))) << 2));
                    t117 = (t117 + 0x4);
                    if ((unsigned int)t118 >= (unsigned int)0x4) {
                        break;
                    }
                }
                *(unsigned int *)((a4 + 0x0)) = 0xC1FEFF4;
                *(unsigned int *)((a4 + 0x4)) = 0xC1B16A0;
                *(unsigned int *)((a4 + 0x8)) = 0xC1FEFA8;
                *(unsigned int *)((a4 + 0xC)) = 0xC1FEFC4;
            }
            t136 = t88;
        }
        return t136;
    }
    return t144;
}
