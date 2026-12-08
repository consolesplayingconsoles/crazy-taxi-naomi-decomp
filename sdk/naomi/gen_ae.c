/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiInitTimer(void);
int nlSetIntrFunction(int a4, int a5, int a6, int a7);

int nlSetIntrFunction(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xE);
    if ((int)a4 < (int)0xC) {
        t4 = (((int (*)(int, int, int, int))((*(int *)(((a4 << 2) + 0xC1B00F8)))))(a4, a5, a6, a7));
    } else {
        t4 = (kmiInitTimer());
    }
    _builtin_set_imask(t0);
    return t4;
}
