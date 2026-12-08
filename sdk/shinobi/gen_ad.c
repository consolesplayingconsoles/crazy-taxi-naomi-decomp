/* Straight-line functions with calls and guards (batch gen_ad): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern void _builtin_prefetch(void *);
int kmiMemCopy8(int, int, int);
int FUN_0c08ee58(int a4, int a5, int a6, int a7);
int FUN_0c080892(void);
int FUN_0c080900(void);

int FUN_0c08ee58(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t5;
    register int t1;
    register int t4;
    register int t6;
    register int t0;

    t0 = _builtin_get_cr();
    _builtin_set_cr((_builtin_get_cr() & 0xFFFFFFFF) | 0x10000000);
    t1 = (((struct o4_int *)0xC1B1B78)->v);
    t2 = 0;
    if (a4 == 0) {
        if (t1 != 0) {
            t3 = ((((struct oC_int *)0xC1B1B78)->v));
            t2 = 1;
        }
    } else {
        t3 = a4;
        t2 = 1;
    }
    if (t2) {
        if (t1 == 0) {
            t2 = (((struct o19C_int *)(((int)_builtin_get_vbr())))->v);
            (((struct oC_uint *)0xC1B1B78)->v) = ((0xFF + t2) & 0xFFFFFF00);
            t4 = 0x19C;
            t5 = ((0xFF + t2) & 0xFFFFFF00);
            t6 = t2;
        } else {
            t5 = t1;
            t6 = ((((struct o0_int *)0xC1B1B78)->v));
        }
        (((struct o0_uint *)0xC1B1B78)->v) = ((t6 + t3) - t5);
        (((struct o4_uint *)0xC1B1B78)->v) = t3;
        t1 = t4;
        if ((t5 - 256) != (t3 - 256)) {
            t2 = 0xC1B1B7C;
            t4 = (t3 - 256);
            t3 = (t5 - 256);
            t5 = 0x41;
            for (;;) {
                t5 = (t5 - 0x1);
                if (t5 == 0) {
                    break;
                }
                t2 = (*(int *)((t3 + 0x0)));
                t3 = (t3 + 0x4);
                *(unsigned int *)((t4 + 0x0)) = t2;
                t4 = (t4 + 0x4);
            }
            (((struct o19C_uint *)(((int)_builtin_get_vbr())))->v) = ((((struct o0_int *)0xC1B1B78)->v));
            t1 = 0x19C;
        }
        t2 = t1;
    }
    _builtin_set_cr((t0 & 0xFFFFFFFF));
    return t2;
}

int FUN_0c080892(void)
{
    int stk[2];
    register int t0;
    register int t4;

    *(volatile unsigned short *)0xFFD00000 = 0x0;
    *(volatile unsigned short *)0xFFD00004 = 0x0;
    *(volatile unsigned short *)0xFFD00008 = 0x0;
    *(volatile unsigned short *)0xFFD0000C = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0xC15D984;
    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
            break;
        }
        t0 = (*(int *)(((int)stk + 0)));
        t4 = *(int *)((t0 + 0x0));
        t0 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
        *(unsigned int *)((t4 + 0x0)) = t0;
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x8);
    }
    return 0xC15D984;
}

int FUN_0c080900(void)
{
    int t1;
    register int t4;
    register int t3;
    register int t2;
    register int t7;
    register int t8;

    t1 = *(int *)(((*(int *)0xC1FEFBC) + 0x0));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    t2 = 0x4;
    t3 = 0xC1B160C;
    t4 = ((0x3FFFFFF & t1) | 0xE0000000);
    for (;;) {
        kmiMemCopy8(t4, t3, 0x20);
        _builtin_prefetch((void *)t4);
        t3 = (t3 + 0x20);
        t4 = (t4 + 0x20);
        kmiMemCopy8(t4, t3, 0x20);
        _builtin_prefetch((void *)t4);
        t2 = (t2 - 2);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (t2 == 0) {
            break;
        }
    }
    t7 = *(int *)0xC1FEFBC;
    t8 = *(int *)((t7 + 0x0));
    *(unsigned int *)((t7 + 0x0)) = (t8 + 0x80);
    return (t8 + 0x80);
}
