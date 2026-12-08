/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_int { char p[0x20]; int v; };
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
int FUN_0c10c760(Stk63);
int FUN_0c08a720(void);

int FUN_0c08a720(void)
{
    int stk[127];
    register int t54;
    register int t56;
    register int t47;
    register int t55;
    register int t1;
    int t7;
    register int t12;
    register int t57;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x35F;
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0xC1FF0D4)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x270;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x138;
    }
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x8D;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x34B;
    *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x2C;
    *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x26C;
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x5;
    (((struct o74_uint *)(((int)stk + 252)))->v) = 0x136;
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t7 = (((struct o20_int *)0xC1FF0D4)->v), (0x2C & t7) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x16A;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x31F;
    }
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t12 = (((struct o20_int *)0xC1FF0D4)->v), (t12 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
    }
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
        } else {
            (((struct o44_uint *)(((int)stk + 252)))->v) = 0x2;
        }
    } else {
        if ((((((struct o20_int *)0xC1FF0D4)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
            } else {
                (((struct o44_uint *)(((int)stk + 252)))->v) = 0x2;
            }
        } else {
            if (0x0 != 0) {
                (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
            } else {
                (((struct o44_uint *)(((int)stk + 252)))->v) = 0x2;
            }
        }
    }
    if (((((struct o0_int *)0xC1FF0D4)->v)) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x3F;
    }
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 16) != 0) {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x1;
    }
    *(unsigned int *)((((int)stk + 252) + 0x24)) = 0x1F;
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x1;
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0xF0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xAE;
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2D;
        } else {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2E;
        }
    } else {
        if ((((((struct o20_int *)0xC1FF0D4)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2D;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2E;
            }
        } else {
            if (0x0 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2D;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x2E;
            }
        }
    }
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x2E;
    (((struct o8_uint *)0xC1FF3E0)->v) = 0xF0;
    t47 = *(int *)((((int)stk + 252) + 0xC));
    (((struct o0_uint *)0xC1FF3E0)->v) = ((((int)((unsigned int)((int)((unsigned int)t47 + (unsigned int)0x0)) + ((((int)0x0 > (int)t47)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0xC1FF3E0)->v)));
    (((struct o4_uint *)0xC1FF3E0)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t54 = ((int)stk + 252);
    t55 = (((int)stk + 252) + 252);
    t56 = ((int)stk + 0);
    for (;;) { t57 = *(int *)t54; t54 = (t54 + 4); if ((unsigned int)t55 < (unsigned int)t54) break; *(unsigned int *)t56 = t57; t56 = (t56 + 4); }
    return (FUN_0c10c760(*(Stk63 *)((int)stk + 0)));
}
