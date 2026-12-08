/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

void FUN_0c08085c(void);

void FUN_0c08085c(void)
{
    register int t1;
    register int t2;
    register int t0;

    *(volatile unsigned int *)0xFF00001C = 0x0;
    t0 = 0xFF00001C;
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)0x200) {
            break;
        }
        t1 = t2;
        t1 = (t1 << 2);
        t1 = (t1 << 2);
        t1 = (t1 << 1);
        t1 = (t1 + 0xF4000000);
        t0 = 0x0;
        *(unsigned int *)((t1 + 0x0)) = t0;
        t2 = (t2 + 0x1);
    }
    *(volatile unsigned int *)0xFF00001C = 0x800;
    *(volatile unsigned int *)0xFF00001C = 0x0;
}
