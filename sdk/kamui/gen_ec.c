/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiFatalErrorEntry(int);
int FUN_0c089680(void);
int FUN_0c08f5a0(void);
int FUN_0c08f8fe(int, int, int);
int kmiErrorISR02(void);
int kmiErrorISR04(int, int);
int kmiErrorISR08(int, int);
int kmiExCallBackFunc(int, int);
int FUN_0c10ddd2(int a4);

int FUN_0c10ddd2(int a4)
{
    int stk[8];
    int t0;
    register int t174;
    register int t177;
    register int t178;
    register int t175;
    register int t176;
    register int t230;
    register int t227;
    register int t231;
    register int t63;
    int t137;
    register int t81;
    register int t99;
    register int t117;
    register int t138;
    register int t150;
    register int t162;
    register int t228;
    register int t229;
    register int t1;
    register int t134;
    register int t135;
    register int t147;
    register int t41;
    register int t148;
    register int t14;
    register int t34;
    register int t160;
    register int t188;
    register int t189;
    register int t200;
    register int t201;
    register int t212;
    register int t213;
    register int t224;
    register int t225;
    register int t241;
    register int t242;

    t0 = *(volatile int *)0xA05F6900;
    if ((0x8 & t0) != 0) {
        t1 = FUN_0c08f5a0();
        t174 = t1;
        if (t1 != 0) {
            t174 = (kmiFatalErrorEntry(t1));
        }
    }
    if ((t0 & 0x20) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x20;
        (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) | 0x4);
    }
    if ((t0 & 0x4) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x7;
        *(unsigned int *)0xC1FF2D8 = 0x0;
        (((struct o0_uint *)0xC22BB04)->v) = 0x0;
        t14 = *(volatile int *)0xFFD8000C;
        (((struct o4_uint *)0xC22BB44)->v) = (((((struct o0_int *)0xC22BB44)->v)) - t14);
        if (((((struct o18_int *)0xC1FF428)->v)) != 0) {
            (((struct o18_uint *)0xC1FF428)->v) = 0x0;
            (((struct o18_uint *)0xC22BB04)->v) = 0x0;
            *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0xC1FF378)->v));
            *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0xC1FF378)->v));
            *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0xC1FF378)->v));
            *(volatile unsigned int *)0xA05F806C = ((((struct o8_int *)0xC1FF378)->v));
            t174 = 0xC1FF380;
        } else {
            *(unsigned int *)(((((((struct o0_int *)0xC1FF428)->v)) << 2) + 0xC1FF414)) = 0x5;
            t174 = 0xC1FF414;
        }
        (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) | 0x1);
        (((struct o10_uint *)0xC22BB44)->v) = 0x0;
    }
    if ((t0 & 0x80000) != 0) {
        t34 = *(volatile int *)0xFFA0002C;
        *(volatile unsigned int *)0xFFA0002C = (t34 & 0xFFFFFFFC);
        *(volatile unsigned int *)0xA05F6900 = 0x80000;
        t174 = (FUN_0c089680());
    } else {
        t41 = 0x80000;
    }
    if ((t0 & 0x40) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x40;
        (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) | 0x40);
    }
    t63 = t41;
    if ((t0 & 0x80) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x80;
        (((struct oC_uint *)0xC1FF428)->v) = (((((struct oC_int *)0xC1FF428)->v)) | 0x1);
        t174 = 0xC1FF434;
        if (((((struct o8_int *)0xC1FF428)->v)) == ((((struct oC_int *)0xC1FF428)->v))) {
            t174 = (FUN_0c08f8fe(0x80, t41, 0x0));
        } else {
            t63 = t41;
        }
    }
    t81 = t63;
    if ((t0 & 0x100) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x100;
        (((struct oC_uint *)0xC1FF428)->v) = (((((struct oC_int *)0xC1FF428)->v)) | 0x2);
        t174 = 0xC1FF430;
        if (((((struct o8_int *)0xC1FF428)->v)) == ((((struct oC_int *)0xC1FF428)->v))) {
            t174 = (FUN_0c08f8fe(0x100, t63, 0x0));
        } else {
            t81 = t63;
        }
    }
    t99 = t81;
    if ((t0 & 0x200) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200;
        (((struct oC_uint *)0xC1FF428)->v) = (((((struct oC_int *)0xC1FF428)->v)) | 0x4);
        t174 = 0xC1FF434;
        if (((((struct o8_int *)0xC1FF428)->v)) == ((((struct oC_int *)0xC1FF428)->v))) {
            t174 = (FUN_0c08f8fe(0x200, t81, 0x0));
        } else {
            t99 = t81;
        }
    }
    t117 = t99;
    if ((t0 & 0x400) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x400;
        (((struct oC_uint *)0xC1FF428)->v) = (((((struct oC_int *)0xC1FF428)->v)) | 0x8);
        t174 = 0xC1FF430;
        if (((((struct o8_int *)0xC1FF428)->v)) == ((((struct oC_int *)0xC1FF428)->v))) {
            t174 = (FUN_0c08f8fe(0x400, t99, 0x0));
        } else {
            t117 = t99;
        }
    }
    t134 = 0x200000;
    t135 = t117;
    if ((t0 & 0x200000) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200000;
        (((struct oC_uint *)0xC1FF428)->v) = (((((struct oC_int *)0xC1FF428)->v)) | 0x10);
        t174 = 0xC1FF430;
        if (((((struct o8_int *)0xC1FF428)->v)) == ((((struct oC_int *)0xC1FF428)->v))) {
            t174 = (FUN_0c08f8fe(0x200000, t117, 0x0));
        } else {
            t134 = 0x200000;
            t135 = t117;
        }
    }
    t137 = *(volatile int *)0xA05F6908;
    t147 = t134;
    if ((0x4 & t137) != 0) {
        t138 = kmiErrorISR04(t134, t135);
        t174 = t138;
        if (t138 != 0) {
            t174 = (kmiFatalErrorEntry(t138));
        } else {
            t147 = t138;
        }
    } else {
        t148 = t135;
    }
    t175 = t147;
    if ((0x8 & t137) != 0) {
        t150 = kmiErrorISR08(t147, t148);
        t174 = t150;
        if (t150 != 0) {
            t174 = (kmiFatalErrorEntry(t150));
        } else {
            t175 = t150;
        }
    } else {
        t160 = t148;
    }
    if ((t137 & 0x2) != 0) {
        t162 = kmiErrorISR02();
        t174 = t162;
        if (t162 != 0) {
            t174 = (kmiFatalErrorEntry(t162));
        } else {
            t175 = t162;
        }
    } else {
        t176 = t160;
    }
    t177 = 0xA05F6900;
    t178 = 0x0;
    for (;;) {
        if ((((int)0x1 << (int)t178) & ((((struct o0_int *)0xC1FF378)->v))) != 0) {
            (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) & (~((int)0x1 << (int)t178)));
            t177 = t178;
            t174 = 0xC1FF304;
            t177 = (t177 << 2);
            t177 = (t177 << 1);
            t176 = (*(int *)((t177 + t174)));
            t174 = (t174 - 4);
            t175 = (*(int *)((t177 + t174)));
            t174 = (kmiExCallBackFunc(t175, t176));
        } else {
            t188 = t175;
            t189 = t176;
        }
        t175 = t188;
        t176 = t189;
        t178 = (t178 + 0x1);
        if ((((int)0x1 << (int)t178) & ((((struct o0_int *)0xC1FF378)->v))) != 0) {
            (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) & (~((int)0x1 << (int)t178)));
            t177 = t178;
            t174 = 0xC1FF304;
            t177 = (t177 << 2);
            t177 = (t177 << 1);
            t176 = (*(int *)((t177 + t174)));
            t174 = (t174 - 4);
            t175 = (*(int *)((t177 + t174)));
            t174 = (kmiExCallBackFunc(t175, t176));
        } else {
            t200 = t175;
            t201 = t176;
        }
        t175 = t200;
        t176 = t201;
        t178 = (t178 + 0x1);
        if ((((int)0x1 << (int)t178) & ((((struct o0_int *)0xC1FF378)->v))) != 0) {
            (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) & (~((int)0x1 << (int)t178)));
            t177 = t178;
            t174 = 0xC1FF304;
            t177 = (t177 << 2);
            t177 = (t177 << 1);
            t176 = (*(int *)((t177 + t174)));
            t174 = (t174 - 4);
            t175 = (*(int *)((t177 + t174)));
            t174 = (kmiExCallBackFunc(t175, t176));
        } else {
            t212 = t175;
            t213 = t176;
        }
        t175 = t212;
        t176 = t213;
        t178 = (t178 + 0x1);
        if ((((int)0x1 << (int)t178) & ((((struct o0_int *)0xC1FF378)->v))) != 0) {
            (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) & (~((int)0x1 << (int)t178)));
            t177 = t178;
            t174 = 0xC1FF304;
            t177 = (t177 << 2);
            t177 = (t177 << 1);
            t176 = (*(int *)((t177 + t174)));
            t174 = (t174 - 4);
            t175 = (*(int *)((t177 + t174)));
            t174 = (kmiExCallBackFunc(t175, t176));
        } else {
            t224 = t175;
            t225 = t176;
        }
        t178 = (t178 + 0x1);
        t175 = t224;
        t176 = t225;
        if ((int)t178 >= (int)0x5) {
            break;
        }
    }
    if ((int)t178 < (int)0x9) {
        t227 = t174;
        t228 = t175;
        t229 = t176;
        t230 = 0x0;
        t231 = t178;
        for (;;) {
            if ((((int)0x1 << (int)t231) & ((((struct o0_int *)0xC1FF378)->v))) != 0) {
                (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) & (~((int)0x1 << (int)t231)));
                t230 = t231;
                t227 = 0xC1FF304;
                t230 = (t230 << 2);
                t230 = (t230 << 1);
                t229 = (*(int *)((t230 + t227)));
                t227 = (t227 - 4);
                t228 = (*(int *)((t230 + t227)));
                t227 = (kmiExCallBackFunc(t228, t229));
            } else {
                t241 = t228;
                t242 = t229;
            }
            t231 = (t231 + 0x1);
            t228 = t241;
            t229 = t242;
            if ((int)t231 >= (int)0x9) {
                break;
            }
        }
    }
    return 0x0;
}
