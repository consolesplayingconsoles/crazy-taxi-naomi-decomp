/* Straight-line functions with calls and guards (batch gen_fq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c021ae0(void);
int FUN_0c021fd6(void);
int FUN_0c02b398(void);
int FUN_0c02b9fe(void);
int Voice_Execute(void);
int nlaCheckWaitROMDMA(void);
int FUN_0c02b3c4(void);

int FUN_0c02b3c4(void)
{
    int stk[2];
    register int t2;

    Voice_Execute();
    FUN_0c021ae0();
    for (;;) {
        t2 = nlaCheckWaitROMDMA();
        if (t2 != 0) {
            break;
        }
    }
    FUN_0c021fd6();
    FUN_0c02b398();
    *(unsigned int *)0xC288BF4 = ((*(int *)0xC288BF4) + 0x1);
    FUN_0c02b9fe();
    return 0x0;
}
