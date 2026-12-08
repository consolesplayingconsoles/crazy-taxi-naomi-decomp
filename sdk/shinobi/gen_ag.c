/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiRegisterPhIntHandler(int);
void FUN_0c08e7c0(void);
int kmiInitInterrupt(void);

void FUN_0c08e7c0(void)
{
    int stk[1];
    register int t3;
    register int t1;
    register int t2;
    register int t4;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = 0xC22A800;
    t2 = 0x0;
    for (;;) {
        *(unsigned int *)((t1 + 0xC)) = 0x0;
        t2 = (t2 + 0x2);
        t1 = (t1 + 0x10);
        *(unsigned int *)((t1 + 0xC)) = 0x0;
        t1 = (t1 + 0x10);
        if ((unsigned int)t2 >= (unsigned int)0x100) {
            break;
        }
    }
    t3 = 0xC22B800;
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        t4 = (t4 + 0x3);
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        t3 = (t3 + 0x4);
        if ((unsigned int)t4 >= (unsigned int)0xC0) {
            break;
        }
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}

int kmiInitInterrupt(void)
{
    register int t1;
    register int t2;

    kmiRegisterPhIntHandler(0xC08FC12);
    *(unsigned int *)0xC1FF2BC = 0x0;
    *(unsigned int *)0xC1FF378 = 0x0;
    (((struct o0_uint *)0xC1FF440)->v) = 0x0;
    (((struct o4_uint *)0xC1FF440)->v) = 0x0;
    (((struct o4_uint *)0xC22BB00)->v) = 0x0;
    (((struct o8_uint *)0xC22BB00)->v) = 0x0;
    (((struct oC_uint *)0xC22BB00)->v) = 0x0;
    (((struct o10_uint *)0xC22BB00)->v) = 0x0;
    (((struct o14_uint *)0xC22BB00)->v) = 0x0;
    (((struct o18_uint *)0xC22BB00)->v) = 0x0;
    (((struct o1C_uint *)0xC22BB00)->v) = 0x0;
    (((struct o20_uint *)0xC22BB00)->v) = 0x0;
    (((struct o24_uint *)0xC22BB00)->v) = 0x0;
    *(unsigned int *)0xC22BB54 = 0x0;
    (((struct o0_uint *)0xC22BB00)->v) = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t2 = (t2 + 0x1);
        *(unsigned int *)(((0xC22BB30 + t1) + 0x0)) = 0x0;
        t1 = (t1 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x5) {
            break;
        }
    }
    return 0x5;
}
