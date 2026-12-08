/* Straight-line functions with calls and guards (batch gen_bx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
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
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c087580(int, int);
int FUN_0c08770e(int, int, int, int, int, int);
int FUN_0c088000(int, int, int);
int FUN_0c10c760(void);
int FUN_0c08ac40(void);
int FUN_0c086d22(int a4, int a5);

int FUN_0c08ac40(void)
{
    int stk[127];
    register int t7;
    register int t9;
    register int t8;
    register int t10;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x353;
    *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x211;
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x88;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x343;
    *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x24;
    *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x208;
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x51;
    *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    (((struct o74_uint *)(((int)stk + 252)))->v) = 0x208;
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((*(int *)0xC1FF0D4) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0x90;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA5;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x24;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x24;
    (((struct o8_uint *)0xC1FF3E0)->v) = 0x1E0;
    (((struct o0_uint *)0xC1FF3E0)->v) = ((*(int *)((((int)stk + 252) + 0xC))) + ((((struct o8_int *)0xC1FF3E0)->v)));
    (((struct o4_uint *)0xC1FF3E0)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t7 = ((int)stk + 252);
    t8 = (((int)stk + 252) + 252);
    t9 = ((int)stk + 0);
    for (;;) { t10 = *(int *)t7; t7 = (t7 + 4); if ((unsigned int)t8 < (unsigned int)t7) break; *(unsigned int *)t9 = t10; t9 = (t9 + 4); }
    return (FUN_0c10c760());
}

int FUN_0c086d22(int a4, int a5)
{
    int stk[16];
    register int t1;
    register int t7;
    register int t11;
    register int t0;
    register int t4;
    register int t12;
    register int t22;

    t0 = (int)((int)a4 % (int)0x20);
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    t4 = FUN_0c088000(0x0, t1, a5);
    t7 = t4;
    if (t4 == 0) {
        t7 = (FUN_0c088000(0x1, t1, a5));
    }
    if (t7 != 0) {
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((t7 + 0xC)));
        *(unsigned int *)((t7 + 0x14)) = a5;
        *(unsigned short *)((t7 + 0x0)) = ((*(short *)((t7 + 0x0))) | 0x4);
        return 0x0;
    } else {
        t11 = FUN_0c087580(t1, a5);
        t22 = 0x3;
        if (t11 == -1) {
        } else {
            t12 = FUN_0c08770e(0x0, t11, t1, a5, 0x1, 0x1);
            t22 = t12;
            if (t12 == 0) {
                *(int *)((int)stk + 4) = 0x0;
                *(int *)((int)stk + 0) = 0x1;
                return (FUN_0c08770e(0x1, ((*(int *)0xC1B1AC4) + t11), t1, (((int)stk + 0) + 0x8), 0x1, 0x0));
            }
        }
    }
    return t22;
}
