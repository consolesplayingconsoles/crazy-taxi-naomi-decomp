/* Straight-line functions with calls and guards (batch gen_t): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int Advtise(int);
int AdvExecState(int a4, int a5, int a6, int a7);

int AdvExecState(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t5;
    register int t2;

    t1 = *(int *)((((*(int *)0xC288B64) << 2) + 0xC095ED0));
    if (t1 == 0) {
        *(unsigned int *)0xC288B64 = 0x0;
        t5 = 0xC288B64;
    } else {
        t2 = ((int (*)(int, int, int, int))(t1))(0xC288B64, a5, a6, a7);
    }
    return Advtise(t5);
}
