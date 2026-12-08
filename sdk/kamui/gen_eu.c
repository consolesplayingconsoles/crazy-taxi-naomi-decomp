/* Straight-line functions with calls and guards (batch gen_eu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int kmiWriteFBRegister(Stk29);
int FUN_0c089f60(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_0c089f60(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[70];
    register int t9;
    register int t6;
    register int t38;
    register int t72;
    register int t92;
    register int t144;
    register int t146;
    register int t16;
    register int t34;
    register int t103;
    register int t145;
    register int t147;

    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0x0)) = ((((struct o0_int *)0xC15E018)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0x4)) = ((((struct o4_int *)0xC15E018)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0x8)) = ((((struct o8_int *)0xC15E018)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0xC)) = ((((struct oC_int *)0xC15E018)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0x10)) = ((((struct o10_int *)0xC15E018)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x8) + 0x14)) = ((((struct o14_int *)0xC15E018)->v));
    t6 = *(int *)((((a6 << 2) + (((int)stk + 116) + 0x8)) + 0x0));
    t9 = a5;
    if ((a9 != 0) && (a5 == 0xF0)) {
        t9 = (a5 << 1);
    }
    (((struct o24_uint *)0xC1FF0F4)->v) = a4;
    (((struct o28_uint *)0xC1FF0F4)->v) = t9;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x20)) = 0x1;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x38)) = 0x0;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x34)) = 0x0;
    (((struct o40_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    (((struct o70_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    (((struct o68_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    (((struct o64_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 0) {
        (((struct o6C_uint *)((((int)stk + 116) + 0x20)))->v) = 0x1;
        *(unsigned int *)(((int)stk + 120)) = 0x1;
        t16 = 0x0;
    } else {
        (((struct o6C_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
        if (a7 == 1) {
            *(unsigned int *)(((int)stk + 120)) = 0x2;
            t16 = 0x0;
        } else {
            *(unsigned int *)(((int)stk + 120)) = 0x1;
            t16 = 0x1;
        }
    }
    switch (t6) {
    case 16:
        if (a6 == 3) {
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x3;
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x0;
        } else {
            if (a6 == 0) {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x1;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x1;
            } else {
                if (a6 == 1) {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x0;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x0;
                } else {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x1;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x1;
                }
            }
        }
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x2C)) = a8;
        break;
    case 24:
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x4;
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x2;
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x2C)) = 0x0;
        break;
    case 32:
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x30)) = 0x6;
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x3C)) = 0x3;
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x2C)) = 0x0;
        break;
    }
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x28)) = 0x0;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x24)) = a7;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x1C)) = 0x0;
    *(unsigned int *)(((int)stk + 116)) = (a4 * t6);
    t34 = (a4 * t6);
    if ((int)(a4 * t6) < 0) {
        t34 = ((a4 * t6) + 0x3F);
    }
    (((struct o44_uint *)((((int)stk + 116) + 0x20)))->v) = ((int)t34 >> 6);
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x0)) = (((int)((int)(*(int *)(((int)stk + 116))) / (int)0x20)) - 1);
    t38 = t6;
    if ((int)t6 < 0) {
        t38 = (t6 + 0x7);
    }
    if (a7 == 1) {
        if (t9 == 0x1E0) {
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = 0xEF;
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = (((int)((int)(*(int *)(((int)stk + 116))) / (int)0x20)) + 0x1);
            *(volatile int *)0xC1FF0F4;
            (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
            (((struct o4_uint *)0xC1FF2E8)->v) = ((((t38 >> 1) >> 1) >> 1) * a4);
        } else {
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = (t9 - 1);
            (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
            (((struct o4_uint *)0xC1FF2E8)->v) = ((((t38 >> 1) >> 1) >> 1) * a4);
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
        }
    } else {
        if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 0) {
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = (t9 - 1);
            (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
            (((struct o4_uint *)0xC1FF2E8)->v) = ((((t38 >> 1) >> 1) >> 1) * a4);
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
        } else {
            if (t9 == 0x1E0) {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = 0xEF;
                (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                (((struct o4_uint *)0xC1FF2E8)->v) = ((((t38 >> 1) >> 1) >> 1) * a4);
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = (((int)((int)(*(int *)(((int)stk + 116))) / (int)0x20)) + 0x1);
            } else {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = (t9 - 1);
                (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                (((struct o4_uint *)0xC1FF2E8)->v) = ((((t38 >> 1) >> 1) >> 1) * a4);
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
            }
        }
    }
    if (a9 != 0) {
        *(unsigned int *)0xC1FF138 = ((*(int *)0xC1FF138) | 0x1);
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0xC)) = 0x1;
        if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 0) {
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x401;
            *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = ((*(int *)(((((int)stk + 116) + 0x20) + 0x4))) - 2);
        } else {
            t72 = (((struct o0_int *)0xC1FF0F4)->v);
            if (((t72 & 0xFFFFFFEC) != 0) && (((t72 & 0xFFFFFFEC) != 4) && ((t72 & 0xFFFFFFEC) != 32))) {
                if (((t72 & 0xFFFFFFEC) != 36) && ((t72 & 0xFFFFFFEC) != 40)) {
                } else {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x401;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = (((int)((int)(*(int *)(((int)stk + 116))) / (int)0x20)) + 0x1);
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = ((*(int *)(((((int)stk + 116) + 0x20) + 0x4))) - 2);
                }
            } else {
                (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                (((struct o4_uint *)0xC1FF2E8)->v) = 0x0;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x800;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = ((*(int *)(((((int)stk + 116) + 0x20) + 0x4))) - 2);
            }
        }
        t103 = 0x2;
    } else {
        *(unsigned int *)(((((int)stk + 116) + 0x20) + 0xC)) = 0x0;
        t92 = 0;
        if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) == 1) {
            if (0x0 != 0) {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x800;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = 0xEE;
                (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                (((struct o4_uint *)0xC1FF2E8)->v) = 0x0;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
            } else {
                t92 = 1;
            }
        } else {
            if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x2C) == 32) {
                if (0x1 != 0) {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x800;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = 0xEE;
                    (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                    (((struct o4_uint *)0xC1FF2E8)->v) = 0x0;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
                } else {
                    t92 = 1;
                }
            } else if (0x0 != 0) {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x800;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = 0xEE;
                (((struct o0_uint *)0xC1FF2E8)->v) = 0x0;
                (((struct o4_uint *)0xC1FF2E8)->v) = 0x0;
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x8)) = 0x1;
            } else {
                t92 = 1;
            }
        }
        if (t92) {
            if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 0) {
                *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x400;
            } else {
                if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x20) != 0) {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x401;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = ((*(int *)(((((int)stk + 116) + 0x20) + 0x4))) - 2);
                } else {
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x10)) = 0x400;
                    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x4)) = ((*(int *)(((((int)stk + 116) + 0x20) + 0x4))) - 1);
                }
            }
        }
        t103 = 0x1;
    }
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x14)) = 0x40;
    *(unsigned int *)(((((int)stk + 116) + 0x20) + 0x18)) = 0x80;
    (((struct o0_uint *)0xC1FF524)->v) = (((int)((int)a4 / (int)0x20)) * t103);
    (((struct o4_uint *)0xC1FF524)->v) = (((int)((int)(t9 * (*(int *)(((int)stk + 120)))) / (int)0x20)) + t16);
    if ((unsigned int)((((struct o4_int *)0xC1FF524)->v)) > (unsigned int)0xF) {
        (((struct o4_uint *)0xC1FF524)->v) = 0xF;
    }
    (((struct o4C_uint *)((((int)stk + 116) + 0x20)))->v) = 0x9;
    (((struct o48_uint *)((((int)stk + 116) + 0x20)))->v) = 0x6;
    if (t6 == 16) {
        (((struct o50_uint *)((((int)stk + 116) + 0x20)))->v) = 0x8;
    } else {
        (((struct o50_uint *)((((int)stk + 116) + 0x20)))->v) = 0xB;
    }
    (((struct o58_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    (((struct o54_uint *)((((int)stk + 116) + 0x20)))->v) = (a4 - 1);
    (((struct o60_uint *)((((int)stk + 116) + 0x20)))->v) = 0x0;
    if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = ((((int)((unsigned int)((int)((unsigned int)t9 + (unsigned int)0x0)) + ((((int)0x0 > (int)t9)) ? 1u : 0u))) >> 1) - 1);
        } else {
            (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = (t9 - 1);
        }
    } else {
        if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x2C) == 32) {
            if (0x1 != 0) {
                (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = ((((int)((unsigned int)((int)((unsigned int)t9 + (unsigned int)0x0)) + ((((int)0x0 > (int)t9)) ? 1u : 0u))) >> 1) - 1);
            } else {
                (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = (t9 - 1);
            }
        } else {
            if (0x0 != 0) {
                (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = ((((int)((unsigned int)((int)((unsigned int)t9 + (unsigned int)0x0)) + ((((int)0x0 > (int)t9)) ? 1u : 0u))) >> 1) - 1);
            } else {
                (((struct o5C_uint *)((((int)stk + 116) + 0x20)))->v) = (t9 - 1);
            }
        }
    }
    t144 = (((int)stk + 116) + 0x20);
    t145 = ((((int)stk + 116) + 0x20) + 116);
    t146 = ((int)stk + 0);
    for (;;) { t147 = *(int *)t144; t144 = (t144 + 4); if ((unsigned int)t145 < (unsigned int)t144) break; *(unsigned int *)t146 = t147; t146 = (t146 + 4); }
    kmiWriteFBRegister(*(Stk29 *)((int)stk + 0));
    (((struct o18_uint *)0xC1FF0F4)->v) = 0x0;
    (((struct o14_uint *)0xC1FF0F4)->v) = 0x0;
    return 0x0;
}
