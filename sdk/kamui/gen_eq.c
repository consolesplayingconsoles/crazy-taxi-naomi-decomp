/* Straight-line functions with calls and guards (batch gen_eq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmChangeLatencyModel(int, int);
int FUN_0c07ef8e(int, int, int, int, int);
int FUN_0c07f420(int);
int FUN_0c07f4c6(int, int, int, int, int, int, int);
int FUN_0c07f760(int);
int kmiGetDisplayData(int, int, int);
int kmiFBinit(void);
int FUN_0c086ba0(int, int, int);
int FUN_0c0898e0(int, int, int);
int FUN_0c08d846(int, ...);
int FUN_0c0fa540(int, int, int, int, int, int);
int FUN_0c0fa6c0(int);
int kmiDiscardRenderPipeline(void);
int FUN_0c07e860(int a4, int a5, int a6, int a7);

int FUN_0c07e860(int a4, int a5, int a6, int a7)
{
    int stk[36];
    register int t117;
    register int t116;
    register int t168;
    register int t169;
    register int t170;
    register int t119;
    register float u101;
    register int t118;
    register int t171;
    register float u100;
    register int t77;
    register float u80;
    register int t83;
    register int t95;
    register int t139;
    register int t121;
    register int t236;
    register float u73;
    register int t78;
    register int t84;
    register int t96;
    register int t97;
    register int t138;
    register int t252;
    register int t250;
    int t94;
    register int t61;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t76;
    register int t79;
    register int t82;
    register int t85;
    register float u86;
    register int t98;
    register int t153;
    register int t154;
    register int t141;
    register int t204;
    register int t205;
    register int t230;
    register int t231;
    register int t232;
    register int t233;
    register int t253;
    register float u72;
    register int t249;
    register int t251;
    register int t27;
    register int t45;
    register int t55;
    register int t58;
    register int t63;
    register int t66;
    register int t64;
    register int t93;
    register int t122;
    register int t126;
    register int t130;
    register int t134;
    register int t140;
    register int t142;
    register int t143;
    register int t164;
    register int t165;
    register int t212;
    register int t248;
    register int t266;
    register int t288;
    register int t328;
    register int t290;
    register int t292;
    register int t88;
    int t293;
    register int t89;
    register float u92;
    register int t37;
    register int t192;
    register int t207;
    int t112;
    register int t217;
    register int t219;
    register int t277;
    register int t120;

    *(unsigned int *)(((int)stk + 16)) = 0x2;
    kmiFBinit();
    kmiDiscardRenderPipeline();
    (((struct o14_uint *)0xC1FEF80)->v) = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x1) != 0) {
        *(unsigned int *)(((int)stk + 24)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 24)) = 0x0;
    }
    if (((*(int *)((a4 + 0x4))) & 32) != 0) {
        *(unsigned int *)(((int)stk + 40)) = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 40)) = 0x1;
    }
    if (((*(int *)((a4 + 0x4))) & 0x2) != 0) {
        *(unsigned int *)(((int)stk + 20)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 20)) = 0x0;
    }
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        (((struct o0_uint *)0xC1FF4F8)->v) = 0x0;
    } else {
        (((struct o0_uint *)0xC1FF4F8)->v) = 0x1;
    }
    kmiGetDisplayData(0xFF, (*(int *)(((int)stk + 20))), (*(int *)((a4 + 0x14))));
    if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
        (((struct o0_uint *)0xC1FF4F8)->v) = 0x1;
        (((struct o4_uint *)0xC1B15F0)->v) = 0x1;
        (((struct o20_uint *)0xC1FF40C)->v) = ((((struct o18_int *)0xC1FF40C)->v));
        *(unsigned int *)(((((((struct o18_int *)0xC1FF40C)->v)) << 2) + 0xC1FF414)) = 0x2;
        *(unsigned int *)0xC1FF2DC = 0x0;
        (((struct o30_uint *)0xC1FF40C)->v) = 0x1;
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0x24);
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x1);
        *(unsigned int *)((((((int)stk + 8) + 0x24) + 0x4) + 0x0)) = (0x2 & (*(int *)(((*(int *)((a4 + 0x20))) + 0x10))));
        *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 8) + 0x24) + 0x8);
        *(unsigned int *)((((((int)stk + 8) + 0x24) + 0x8) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x4);
        *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 8) + 0x24) + 0xC);
        *(unsigned int *)((((((int)stk + 8) + 0x24) + 0xC) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x8);
        t27 = *(int *)(((*(int *)((a4 + 0x20))) + 0x10));
        *(unsigned int *)((((((int)stk + 8) + 0x24) + 0x10) + 0x0)) = (t27 & 0x10);
        FUN_0c07ef8e((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), (*(int *)((((((int)stk + 8) + 0x24) + 0x4) + 0x0))), (*(int *)(((*(int *)(((int)stk + 12))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (t27 & 0x10));
        t37 = (*(int *)((((((int)stk + 8) + 0x24) + 0x10) + 0x0)));
        t45 = FUN_0c0fa540((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), (*(int *)((((((int)stk + 8) + 0x24) + 0x4) + 0x0))), (*(int *)(((*(int *)(((int)stk + 12))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), t37, 0x1);
        *(unsigned int *)(((int)stk + 12)) = t45;
        FUN_0c07f420(t45);
    } else {
        (((struct o4_uint *)0xC1B15F0)->v) = 0x0;
        if (((*(int *)((a4 + 0x4))) & 16) != 0) {
            (((struct o0_uint *)0xC1FF40C)->v) = 0x1;
            (((struct o0_uint *)0xC1FF4F8)->v) = 0x1;
        } else {
            (((struct o0_uint *)0xC1FF40C)->v) = 0x0;
        }
        kmChangeLatencyModel(((((struct o0_int *)0xC1FF40C)->v)), ((((struct o5C_int *)(a4))->v)));
        *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x28)));
        (((struct o10_uint *)0xC1FF4F8)->v) = (*(int *)((a4 + 0x24)));
        t55 = (((struct o10_int *)0xC1FF4F8)->v);
        t61 = t55;
        if ((t55 & 0x1F) != 0) {
            *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) - ((-(((((struct o10_int *)0xC1FF4F8)->v)) & 0x1F)) + 0x20));
            t58 = (((struct o10_int *)0xC1FF4F8)->v);
            (((struct o10_uint *)0xC1FF4F8)->v) = ((t58 + 0x1F) & 0xFFFFFFE0);
            t61 = ((t58 + 0x1F) & 0xFFFFFFE0);
        }
        t63 = (((struct o0_int *)0xC1FF40C)->v);
        t66 = t63;
        if (t63 == 0) {
            t64 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 12)) = ((unsigned int)t64 >> 1);
            t66 = ((unsigned int)t64 >> 1);
        }
        t68 = (((int)stk + 8) + 0x40);
        t69 = 0x0;
        for (;;) {
            if ((unsigned int)t69 >= (unsigned int)0x5) {
                break;
            }
            *(unsigned int *)((t68 + 0x0)) = 0x0;
            t68 = (t68 + 0x4);
            t69 = (t69 + 0x1);
        }
        t70 = 0x5;
        t71 = (a4 + 0x2C);
        u73 = 0.0f;
        for (;;) {
            if (t70 == 0) {
                break;
            }
            u72 = (*(float *)((t71 + 0x0)));
            t71 = (t71 + 0x4);
            t70 = (t70 - 1);
            u73 = (u73 + u72);
        }
        if (u73 > 100.0f) {
            t76 = 0xC07EA60;
            t77 = t61;
            t78 = 0x0;
            t79 = 0x0;
            u80 = u72;
            for (;;) {
                if ((unsigned int)t79 >= (unsigned int)0x5) {
                    break;
                }
                t77 = a4;
                t77 = (t77 + 0x2C);
                t77 = (t77 + t78);
                t76 = t78;
                u80 = (*(float *)((t77 + 0x0)));
                t78 = (t78 + 0x4);
                t79 = (t79 + 0x1);
                u80 = (u80 * 100.0f);
                u80 = (u80 / u73);
                *(float *)(((((int)stk + 8) + 0x54) + t76)) = u80;
            }
            t88 = t76;
            t89 = t77;
            u92 = u80;
        } else {
            t82 = 0xC07EA60;
            t83 = t61;
            t84 = 0x0;
            t85 = 0x0;
            u86 = u72;
            for (;;) {
                if ((unsigned int)t85 >= (unsigned int)0x5) {
                    break;
                }
                t83 = a4;
                t83 = (t83 + 0x2C);
                t83 = (t83 + t84);
                t82 = t84;
                u86 = (*(float *)((t83 + 0x0)));
                t84 = (t84 + 0x4);
                t85 = (t85 + 0x1);
                *(float *)(((((int)stk + 8) + 0x54) + t82)) = u86;
            }
            t88 = t82;
            t89 = t83;
            u92 = u86;
        }
        t93 = t88;
        t94 = 0xC1FF508;
        t95 = t66;
        t96 = t89;
        t97 = 0x0;
        t98 = 0x0;
        u101 = u92;
        for (;;) {
            if ((unsigned int)t98 >= (unsigned int)0x5) {
                break;
            }
            t95 = (*(int *)(((int)stk + 12)));
            t93 = t97;
            u101 = (*(float *)(((((int)stk + 8) + 0x54) + t93)));
            t96 = t97;
            t96 = (t96 + (((int)stk + 8) + 0x40));
            u100 = (float)t95;
            if ((int)t95 < 0) {
                t94 = 0x4F800000;
                u100 = (u100 + ((*(float *)&(t94))));
            }
            u101 = (u101 * u100);
            t94 = 0x4F000000;
            u101 = (u101 / 100.0f);
            u100 = (*(float *)&(t94));
            if (!(u100 > u101)) {
                u100 = (u100 + u100);
                u101 = (u101 - u100);
            }
            t94 = 0xFFFFFFF8;
            t97 = (t97 + 0x4);
            t98 = (t98 + 0x1);
            t95 = (int)u101;
            t95 = (t95 & t94);
            *(unsigned int *)((t96 + 0x0)) = t95;
        }
        t116 = (((struct o0_int *)0xC1FF0D8)->v);
        if (((t116 & 64) != 0) && (t112 = (((struct o40_int *)(((int)stk + 8)))->v), (unsigned int)t112 < (unsigned int)0x38)) {
            (((struct o40_uint *)(((int)stk + 8)))->v) = (((((struct o40_int *)(((int)stk + 8)))->v)) + 0x38);
        }
        t117 = 0x0;
        t118 = 0xFFFFFFFF;
        t119 = 0x0;
        t121 = t120;
        for (;;) {
            *(unsigned int *)(((int)stk + 8)) = ((t117 << 2) + (((int)stk + 8) + 0x40));
            t122 = *(int *)((((t117 << 2) + (((int)stk + 8) + 0x40)) + 0x0));
            t119 = (t119 + t122);
            if ((int)t122 > (int)t118) {
                t116 = t117;
                t116 = (t116 << 2);
                t118 = (*(int *)(((((int)stk + 8) + 0x40) + t116)));
                t121 = t117;
            }
            t117 = (t117 + 0x1);
            *(unsigned int *)(((int)stk + 8)) = ((t117 << 2) + (((int)stk + 8) + 0x40));
            t126 = *(int *)((((t117 << 2) + (((int)stk + 8) + 0x40)) + 0x0));
            t119 = (t119 + t126);
            if ((int)t126 > (int)t118) {
                t116 = t117;
                t116 = (t116 << 2);
                t118 = (*(int *)(((((int)stk + 8) + 0x40) + t116)));
                t121 = t117;
            }
            t117 = (t117 + 0x1);
            *(unsigned int *)(((int)stk + 8)) = ((t117 << 2) + (((int)stk + 8) + 0x40));
            t130 = *(int *)((((t117 << 2) + (((int)stk + 8) + 0x40)) + 0x0));
            t119 = (t119 + t130);
            if ((int)t130 > (int)t118) {
                t116 = t117;
                t116 = (t116 << 2);
                t118 = (*(int *)(((((int)stk + 8) + 0x40) + t116)));
                t121 = t117;
            }
            t117 = (t117 + 0x1);
            *(unsigned int *)(((int)stk + 8)) = ((t117 << 2) + (((int)stk + 8) + 0x40));
            t134 = *(int *)((((t117 << 2) + (((int)stk + 8) + 0x40)) + 0x0));
            t119 = (t119 + t134);
            if ((int)t134 > (int)t118) {
                t116 = t117;
                t116 = (t116 << 2);
                t118 = (*(int *)(((((int)stk + 8) + 0x40) + t116)));
                t121 = t117;
            }
            t117 = (t117 + 0x1);
            if ((unsigned int)t117 >= (unsigned int)0x1) {
                break;
            }
        }
        t153 = t119;
        t154 = t121;
        if ((unsigned int)t117 < (unsigned int)0x5) {
            t138 = t116;
            t139 = t117;
            t140 = t118;
            t141 = t119;
            t142 = t121;
            for (;;) {
                *(unsigned int *)(((int)stk + 8)) = ((t139 << 2) + (((int)stk + 8) + 0x40));
                t143 = *(int *)((((t139 << 2) + (((int)stk + 8) + 0x40)) + 0x0));
                t141 = (t141 + t143);
                if ((int)t143 > (int)t140) {
                    t138 = t139;
                    t138 = (t138 << 2);
                    t140 = (*(int *)(((((int)stk + 8) + 0x40) + t138)));
                    t142 = t139;
                }
                t139 = (t139 + 0x1);
                if ((unsigned int)t139 >= (unsigned int)0x5) {
                    break;
                }
            }
            t153 = t141;
            t154 = t142;
        }
        if ((unsigned int)t153 > (unsigned int)(*(int *)(((int)stk + 12)))) {
            *(unsigned int *)((((t154 << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = (((*(int *)((((t154 << 2) + (((int)stk + 8) + 0x40)) + 0x0))) - (t153 - (*(int *)(((int)stk + 12))))) & 0xFFFFFFE0);
        }
        t164 = (((struct o40_int *)(((int)stk + 8)))->v);
        t168 = t164;
        if (t164 != 0) {
            t165 = (((struct o40_int *)(((int)stk + 8)))->v);
            (((struct o40_uint *)(((int)stk + 8)))->v) = (t165 - 16);
            t168 = (t165 - 16);
        }
        t169 = ((((int)stk + 8) + 0x40) + 0x4);
        t170 = ((((int)stk + 8) + 0x40) + 0x4);
        t171 = 0x1;
        for (;;) {
            t171 = (t171 + 0x1);
            if ((*(int *)((t170 + 0x0))) != 0) {
                t168 = (*(int *)((t169 + 0x0)));
                t168 = (t168 - 16);
                *(unsigned int *)((t169 + 0x0)) = t168;
            }
            t170 = (t170 + 0x4);
            t169 = (t169 + 0x4);
            if ((*(int *)((t170 + 0x0))) != 0) {
                t168 = (*(int *)((t169 + 0x0)));
                t168 = (t168 - 16);
                *(unsigned int *)((t169 + 0x0)) = t168;
            }
            t170 = (t170 + 0x4);
            t171 = (t171 + 0x1);
            t169 = (t169 + 0x4);
            if ((*(int *)((t170 + 0x0))) != 0) {
                t168 = (*(int *)((t169 + 0x0)));
                t168 = (t168 - 16);
                *(unsigned int *)((t169 + 0x0)) = t168;
            }
            t170 = (t170 + 0x4);
            t171 = (t171 + 0x1);
            t169 = (t169 + 0x4);
            if ((*(int *)((t170 + 0x0))) != 0) {
                t168 = (*(int *)((t169 + 0x0)));
                t168 = (t168 - 16);
                *(unsigned int *)((t169 + 0x0)) = t168;
            }
            t171 = (t171 + 0x1);
            t169 = (t169 + 0x4);
            t170 = (t170 + 0x4);
            if ((unsigned int)t171 >= (unsigned int)0x5) {
                break;
            }
        }
        (((struct o0_uint *)0xC1FEF40)->v) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)(((int)stk + 32)) = (((int)stk + 8) + 0x40);
        (((struct o4_uint *)0xC1FEF40)->v) = ((((struct o40_int *)(((int)stk + 8)))->v));
        *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 8) + 0x40) + 0x4);
        (((struct o8_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 8) + 0x40) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 8) + 0x40) + 0x8);
        (((struct oC_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 8) + 0x40) + 0x8) + 0x0)));
        *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 8) + 0x40) + 0xC);
        (((struct o10_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 8) + 0x40) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 36)) = ((((int)stk + 8) + 0x40) + 0x10);
        (((struct o14_uint *)0xC1FEF40)->v) = (*(int *)((((((int)stk + 8) + 0x40) + 0x10) + 0x0)));
        t192 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x0)));
        FUN_0c07ef8e((*(int *)(((*(int *)(((int)stk + 32))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 12))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 28))) + 0x0))), t192);
        *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x10)) = ((((struct o38_int *)0xC1FF4F8)->v));
        t204 = 0xC1FF028;
        t205 = 0x0;
        for (;;) {
            if ((unsigned int)t205 >= (unsigned int)0x5) {
                break;
            }
            *(unsigned int *)((t204 + 0x0)) = 0x0;
            t204 = (t204 + 0x4);
            t205 = (t205 + 0x1);
        }
        t207 = (*(int *)(((((int)stk + 8) + 0x40) + 0x10)));
        t212 = FUN_0c0fa540(((((struct o40_int *)(((int)stk + 8)))->v)), (*(int *)(((((int)stk + 8) + 0x40) + 0x4))), (*(int *)(((((int)stk + 8) + 0x40) + 0x8))), (*(int *)(((((int)stk + 8) + 0x40) + 0xC))), t207, 0x0);
        *(unsigned int *)(((int)stk + 12)) = t212;
        FUN_0c07f420(t212);
        if (((((struct o0_int *)0xC1FF40C)->v)) == 1) {
            *(unsigned int *)(((int)stk + 16)) = 0x1;
        }
        t217 = (*(int *)(((int)stk + 16)));
        t219 = (*(int *)(((((int)stk + 8) + 0x40) + 0x10)));
        t230 = FUN_0c07f4c6(((((struct o40_int *)(((int)stk + 8)))->v)), (*(int *)(((((int)stk + 8) + 0x40) + 0x4))), (*(int *)(((((int)stk + 8) + 0x40) + 0x8))), (*(int *)(((((int)stk + 8) + 0x40) + 0xC))), t219, 0x0, t217);
        (((struct o28_uint *)0xC1FEFCC)->v) = ((((struct o0_int *)0xC1FEFCC)->v));
        (((struct o2C_uint *)0xC1FEFCC)->v) = ((((struct o4_int *)0xC1FEFCC)->v));
        (((struct o30_uint *)0xC1FEFCC)->v) = ((((struct o8_int *)0xC1FEFCC)->v));
        (((struct o34_uint *)0xC1FEFCC)->v) = ((((struct oC_int *)0xC1FEFCC)->v));
        t231 = (((struct o10_int *)0xC1FEFCC)->v);
        (((struct o38_uint *)0xC1FEFCC)->v) = t231;
        t232 = 0x0;
        t233 = 0x0;
        for (;;) {
            if ((unsigned int)t233 >= (unsigned int)0x5) {
                break;
            }
            t230 = t232;
            t231 = (*(int *)((0xC1FEFF4 + t230)));
            t232 = (t232 + 0x4);
            t233 = (t233 + 0x1);
            *(unsigned int *)((0xC1FF008 + t230)) = t231;
        }
        (((struct o28_uint *)0xC1FEF80)->v) = 0x0;
        (((struct o2C_uint *)0xC1FEF80)->v) = 0x0;
        (((struct o30_uint *)0xC1FEF80)->v) = 0x0;
        (((struct o34_uint *)0xC1FEF80)->v) = 0x0;
        (((struct o38_uint *)0xC1FEF80)->v) = 0xC1FEFCC;
        (((struct o3C_uint *)0xC1FEF80)->v) = 0xC1FEFF4;
        if ((unsigned int)0x0 < (unsigned int)(*(int *)(((int)stk + 16)))) {
            t236 = 0x0;
            for (;;) {
                *(unsigned int *)(((t236 << 2) + 0xC1FEFC4)) = ((signed char)(((t236 << 2) + t236) << 2) + 0xC1FEFCC);
                t236 = (t236 + 0x1);
                if ((unsigned int)t236 >= (unsigned int)(*(int *)(((int)stk + 16)))) {
                    break;
                }
            }
        }
        t248 = (FUN_0c0fa6c0((*(int *)(((int)stk + 16)))));
        t252 = 0x0;
        t253 = 0x0;
        for (;;) {
            if ((unsigned int)t253 >= (unsigned int)0x5) {
                break;
            }
            t248 = 0xC1FF028;
            t253 = (t253 + 0x1);
            t250 = ((((struct o3C_int *)0xC1FEF80)->v));
            t251 = (*(int *)((t252 + t248)));
            t250 = (t250 + t252);
            t249 = (*(int *)((t250 + 0x0)));
            t251 = (t251 << 2);
            t252 = (t252 + 0x4);
            t249 = (t249 + t251);
            *(unsigned int *)((t250 + 0x0)) = t249;
        }
    }
    t266 = *(int *)((a4 + 0x1C));
    (((struct o1C_uint *)0xC1FEF80)->v) = t266;
    if ((t266 & 7) != 0) {
        (((struct o1C_uint *)0xC1FEF80)->v) = ((((((struct o1C_int *)0xC1FEF80)->v)) + 0x7) & 0xFFFFFFF8);
    }
    (((struct o18_uint *)0xC1FEF80)->v) = ((unsigned int)((((((struct o10_int *)0xC1FF0D8)->v)) - (((((struct o1C_int *)0xC1FEF80)->v)) << 2)) - (((((struct o20_int *)0xC1FEF80)->v)) << 1)) >> 1);
    t277 = FUN_0c0898e0(0xC15D8F0, 0xC15D8FC, 0x0);
    if (t277 == 1) {
        if ((unsigned int)((((struct o18_int *)0xC1FEF80)->v)) > (unsigned int)0x400000) {
            (((struct o18_uint *)0xC1FEF80)->v) = 0x400000;
        }
    } else {
        if ((unsigned int)((((struct o18_int *)0xC1FEF80)->v)) > (unsigned int)0x200000) {
            (((struct o18_uint *)0xC1FEF80)->v) = 0x200000;
        }
    }
    t288 = (((struct o18_int *)0xC1FEF80)->v);
    t328 = 0x3;
    if ((unsigned int)t288 < (unsigned int)((((struct o24_int *)0xC1FEF80)->v))) {
    } else {
        t290 = FUN_0c086ba0(t288, (((int)stk + 8) + 0x38), (((int)stk + 8) + 0x3C));
        t328 = t290;
        if (t290 == 0) {
            (((struct o28_uint *)0xC1FF4F8)->v) = ((((struct o18_int *)0xC1FEF80)->v));
            *(int *)((int)stk + 4) = 0x0;
            t292 = *(int *)(((int)stk + 20));
            t293 = *(int *)(((int)stk + 12));
            *(int *)((int)stk + 0) = ((~t292) & t293);
            *(volatile int *)0xC1FF148;
            *(volatile int *)0xC1FF144;
            *(volatile int *)0xC1FF140;
            *(volatile int *)0xC1FF13C;
            FUN_0c08d846(((~t292) & t293), 0x0);
            if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
                *(unsigned int *)0xC1FF2DC = 0x1;
            }
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x0)) = 0xC1FEFF4;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x4)) = 0xC1B16A0;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x8)) = 0xC1FEFA8;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0xC)) = 0xC1FEFC4;
            (((struct o18_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 20)));
            (((struct o2C_uint *)0xC1FF0D8)->v) = (*(int *)(((int)stk + 20)));
            (((struct o1C_uint *)0xC1FEF40)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x0)));
            (((struct o20_uint *)0xC1FEF40)->v) = (*(int *)((a4 + 0x10)));
            (((struct o24_uint *)0xC1FEF40)->v) = (*(int *)((a4 + 0x14)));
            (((struct o28_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 24)));
            (((struct o2C_uint *)0xC1FEF40)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x4)));
            (((struct o30_uint *)0xC1FEF40)->v) = (*(int *)((a4 + 0x10)));
            (((struct o34_uint *)0xC1FEF40)->v) = (*(int *)((a4 + 0x14)));
            (((struct o38_uint *)0xC1FEF40)->v) = (*(int *)(((int)stk + 24)));
            (((struct o3C_uint *)0xC1FEF40)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x0)));
            (((struct o0_uint *)0xC1FEF80)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x4)));
            (((struct o4_uint *)0xC1FEF80)->v) = (*(int *)(((int)stk + 40)));
            (((struct o0_uint *)0xC1B15F0)->v) = 0x80000000;
            return (FUN_0c07f760(((((struct o14_int *)0xC1FEF80)->v))));
        }
    }
    return t328;
}
