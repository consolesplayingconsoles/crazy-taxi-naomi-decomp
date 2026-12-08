/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int _mvsto2b(int a4, int a5);

int _mvsto2b(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = 0x0;
    t1 = 0x8;
    t2 = (0x0 + a4);
    for (;;) {
        t0 = (t0 + 0x1);
        t4 = ((unsigned int)(unsigned short)(*(short *)((a5 + 0x0))) << (int)(-t1));
        t1 = (t1 - 8);
        *(unsigned char *)((t2 + 0x0)) = t4;
        t2 = (t2 + 0x1);
        if ((int)t0 >= (int)0x2) {
            break;
        }
    }
    return 0x2;
}
