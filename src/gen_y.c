/* Straight-line functions with calls and guards (batch gen_y): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

float nlLength(int, int);
int setObjGroupOpen(int, int, int, int, int, int, int);
int ExecSetObject(void);

int ExecSetObject(void)
{
    int stk[8];
    register int t3;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t13;
    register float u0;
    register float t8;
    int t7;

    u0 = *(float *)0xC033DEC;
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)0xC16E6A0;
        t6 = *(short *)(((t3 + t5) + 0x10));
        t13 = t6;
        if (((int)t6 > 0) && (t7 = *(int *)(((t3 + t5) + 0x1C)), t7 == 0)) {
            t8 = nlLength((t2 + t5), 0xC22C7D8);
            if (u0 > t8) {
                t13 = (setObjGroupOpen(((*(int *)0xC16E6A0) + t4), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if ((int)t1 >= (int)0x3A) {
            break;
        }
    }
    return t13;
}
