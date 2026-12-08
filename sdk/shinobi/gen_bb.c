/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c08ee58(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
void FUN_0c08edc0(int a4, int a5, int a6, int a7);

void FUN_0c08edc0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(volatile unsigned int *)0xA05F6950 = 0x8;
    *(volatile unsigned int *)0xA05F80D0 = 0x100;
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = (t1 | 0x800);
    if (a4 == 0x80000000) {
        FUN_0c08ee58(a5, a5, a6, a7);
    }
    _builtin_set_imask(t0);
    _builtin_set_cr((_builtin_get_cr() & 0xEFFFFFFF));
}
