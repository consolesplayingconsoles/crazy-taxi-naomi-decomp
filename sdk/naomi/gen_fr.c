/* Straight-line functions with calls and guards (batch gen_fr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c06a946(void);
int FUN_0c06af94(void);
int FUN_0c06b2f6(int a4, int a5, int a6, int a7);

int FUN_0c06b2f6(int a4, int a5, int a6, int a7)
{
    register int t4;

    FUN_0c06af94();
    FUN_0c06a946();
    t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0xC2BDD50) + 0x28)))))(0xC2BDD60, a5, a6, a7);
    return (((int (*)(int, int, int, int))((*(int *)(((*(int *)0xC2BDD50) + 0x2C)))))(0xC2BDD74, a5, a6, a7));
}
