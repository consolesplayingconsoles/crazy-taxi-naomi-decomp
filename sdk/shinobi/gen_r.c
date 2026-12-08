/* Straight-line functions with calls and guards (batch gen_r): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern void _builtin_set_imask(int);
void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7);
void FUN_0c08eaae(int a4, int a5, int a6, int a7);
int FUN_0c08ea60(int a4, int a5, int a6, int a7);

void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    _builtin_set_imask(0x6);
    t0 = *(int *)0xC22BA40;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x0)))))((*(int *)((t1 + 0x8))), a5, a6, a7);
            t1 = (*(int *)((t1 + 0x4)));
            if (t1 == 0) {
                break;
            }
        }
    }
}

void FUN_0c08eaae(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    _builtin_set_imask(0x6);
    t0 = *(int *)0xC22BA48;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x0)))))((*(int *)((t1 + 0x8))), a5, a6, a7);
            t1 = (*(int *)((t1 + 0x4)));
            if (t1 == 0) {
                break;
            }
        }
    }
}

int FUN_0c08ea60(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = *(int *)(((((int)(short)a4 >> 4) << 2) + 0xC22B800));
    t1 = 0xC22B800;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
            t2 = (*(int *)((t2 + 0x4)));
            if (t2 == 0) {
                break;
            }
        }
        return t0;
    }
    return t1;
}
